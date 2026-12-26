// TC: O(Nlog(W)), where W is the width of the binary tree, SC: O(N)

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int data;
 *     TreeNode *left;
 *     TreeNode *right;
 *      TreeNode(int val) : data(val) , left(nullptr) , right(nullptr) {}
 * };
 **/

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
public:
    vector<int> topView(TreeNode *root){
        //your code goes here
        vector<int> answer;
        if(!root)
            return answer;
        
        std::queue<std::pair<TreeNode*, int>> q; // stores (node, xaxis)
        std::map<int, int> mpp;   // stores (x-axis -> first node on the xaxis)


        q.push({root, 0});    // level 0
        while(!q.empty()) {
            auto [node, xaxis] = q.front();
            q.pop();

            if(!mpp.contains(xaxis)) {
                mpp.insert({xaxis, node->val});
            }
            if(node->left)
                q.push({node->left, xaxis-1});
            if(node->right)
                q.push({node->right, xaxis+1});
        }

        for(const auto& [xaxis, val] : mpp) {
            answer.push_back(val);
        }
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
