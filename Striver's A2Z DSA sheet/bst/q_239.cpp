class Solution {
private:
    bool validate(TreeNode* root) {
        if(!root)
            return true;
        if(!root->left && !root->right)
            return true;
        int leftVal = root->left? root->left->val : 0;
        int rightVal = root->right? root->right->val : 0;

        return (root->val == leftVal + rightVal) && validate(root->left) && validate(root->right);
    }
public:
    bool checkChildrenSum(TreeNode* root) {
        // Your code goes here
        return validate(root);
    }
};

