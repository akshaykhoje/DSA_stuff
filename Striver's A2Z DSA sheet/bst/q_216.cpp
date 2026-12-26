#include <bits/stdc++.h>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) {
        val = value;
        left = nullptr;
        right = nullptr;
    }
};

class Solution{
private:
    bool isLeaf(TreeNode* root) {
        return !root && !root->left && !root->right;
    }
    void addLeftBoundary(TreeNode* root, vector<int>& boundary) {
        if(!root)
            return;
        TreeNode* curr = root;
        while(curr) {
            if(!isLeaf(curr))
                boundary.push_back(curr->val);

            if(curr->left)
                curr = curr->left;
            else
                curr = curr->right;
        }
    }

    void addLeaves(TreeNode* root, vector<int>& boundary) {
        if(!root)
            return;

        if(isLeaf(root)) {
            boundary.push_back(root->val);
            return;
        }

        addLeaves(root->left, boundary);
        addLeaves(root->right, boundary);
    }

    void addRightBoundary(TreeNode* root, vector<int>& boundary) {
        if(!root)
            return;

        stack<int> st;
        TreeNode* curr = root;
        while(curr) {
            if(!isLeaf(curr))
                st.push(curr->val);

            (curr->right) ? curr = curr->right : curr = curr->left;
        }

        while(!st.empty()) {
            int x = st.top();
            st.pop();
            boundary.push_back(x);
        }
    }
public:
    vector <int> boundaryTraversal(TreeNode* root){
    	//your code goes here
        vector<int> boundary;
        boundary.push_back(root->val);
        addLeftBoundary(root->left, boundary);
        addLeaves(root, boundary);
        addRightBoundary(root->right, boundary);

        return boundary;
    }
};

int main(void) {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    Solution solution;

    vector<int> answer =
        solution.boundaryTraversal(root);

    for (int value : answer) {
        cout << value << " ";
    }

    return 0;
}
