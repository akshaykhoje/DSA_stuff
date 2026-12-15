#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
private:
    void helper(TreeNode* root, vector<int>& inorder, vector<int>& preorder, vector<int>& postorder) {
        if (!root)
            return;
        preorder.push_back(root->val);
        helper(root->left, inorder, preorder, postorder);  
        inorder.push_back(root->val);
        helper(root->right, inorder, preorder, postorder);
        postorder.push_back(root->val);
    }

public:
    vector<vector<int>> treeTraversal(TreeNode* root) {
        vector<vector<int>> ans;
        vector<int> inorder, preorder, postorder;
        helper(root, inorder, preorder, postorder);
        ans.push_back(inorder);
        ans.push_back(preorder);
        ans.push_back(postorder);
        return ans;
    }
};

// ---------- test helpers ----------

const int NULL_VAL = INT_MIN;  // sentinel for "null" in level-order input

// Builds a tree from LeetCode-style level-order input
TreeNode* buildTree(const vector<int>& vals) {
    if (vals.empty() || vals[0] == NULL_VAL) return nullptr;

    TreeNode* root = new TreeNode(vals[0]);
    queue<TreeNode*> q;
    q.push(root);

    size_t i = 1;
    while (!q.empty() && i < vals.size()) {
        TreeNode* curr = q.front();
        q.pop();

        if (i < vals.size() && vals[i] != NULL_VAL) {
            curr->left = new TreeNode(vals[i]);
            q.push(curr->left);
        }
        i++;

        if (i < vals.size() && vals[i] != NULL_VAL) {
            curr->right = new TreeNode(vals[i]);
            q.push(curr->right);
        }
        i++;
    }
    return root;
}

void freeTree(TreeNode* root) {
    if (!root) return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

void printVec(const string& label, const vector<int>& v) {
    cout << label << ": ";
    for (int x : v) cout << x << " ";
    cout << "\n";
}

int main() {
    vector<pair<string, vector<int>>> tests = {
        {"Mixed tree", {1, 2, 3, 4, 5, NULL_VAL, 8, NULL_VAL, NULL_VAL, 6, 7, 9}},
        {"Single node", {1}},
        {"Empty tree", {}},
        {"Left skewed", {1, 2, NULL_VAL, 3, NULL_VAL, 4}},
    };

    Solution sol;
    for (auto& [name, vals] : tests) {
        TreeNode* root = buildTree(vals);
        vector<vector<int>> res = sol.treeTraversal(root);

        cout << "=== " << name << " ===\n";
        printVec("Inorder  ", res[0]);
        printVec("Preorder ", res[1]);
        printVec("Postorder", res[2]);
        cout << "\n";

        freeTree(root);
    }
    return 0;
}
