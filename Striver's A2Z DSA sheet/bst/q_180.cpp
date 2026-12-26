// THIS IS HOW NOT TO DO IT!!!

#include <bits/stdc++.h>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

class Solution{
private:
    void leftTree(TreeNode* root, vector<int>& answer) {
        if (!root)
            return;
        stack<int> st;
        TreeNode* curr = root;
        while(curr) {
            st.push(curr->val);
            curr = curr->left;
        }
        while(!st.empty()) {
            int x = st.top();
            st.pop();
            answer.push_back(x);
        }
        return;
    }
    void rightTree(TreeNode* root, vector<int>& answer) {
        if (!root)
            return;

        TreeNode* curr = root;
        while(curr) {
            answer.push_back(curr->val);
            curr = curr->right;
        }
        return;
    }
public:
    vector<int> topView(TreeNode *root){
        //your code goes here
	vector<int> answer;
        leftTree(root->left, answer);
        answer.push_back(root->val);
        rightTree(root->right, answer);
	
	return answer;
    }
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    root->left->left->left = new TreeNode(8);
    root->left->left->right = new TreeNode(9);
    root->left->right->left = new TreeNode(10);
    root->left->right->right = new TreeNode(11);
    root->right->left->left = new TreeNode(12);
    root->right->left->right = new TreeNode(13);
    root->right->right->left= new TreeNode(14);
    root->right->right->right= new TreeNode(15);

    Solution solution;
    vector<int> answer = solution.topView(root);

    for (int value : answer) {
        cout << value << " ";
    }
    return 0;
}
