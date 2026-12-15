/**
 * Definition for a binary tree node.
 * class TreeNode {
 *     int data;
 *     TreeNode *left;
 *     TreeNode *right;
 *      TreeNode(int val) : data(val) , left(nullptr) , right(nullptr) {}
 * };
 **/

class Solution{	
private:
    void inorder(TreeNode* root, vector<int>& inorderTraversal) {
        if(!root)
            return;
        inorder(root->left, inorderTraversal);
        inorderTraversal.push_back(root->val);
        inorder(root->right, inorderTraversal);
    }
public:
    vector<int> floorCeilOfBST(TreeNode* root,int key){
        //your code goes here
        vector<int> traverse;
        inorder(root, traverse);

        int floor = -1, ceil = -1;
        for(int i=0; i<traverse.size(); i++) {
            if(traverse[i] <= key) {
                floor = traverse[i];
            }
            if(traverse[i] >= key) {
                ceil = traverse[i];
                break;
            }
        }
        return {floor, ceil};
    }
};
