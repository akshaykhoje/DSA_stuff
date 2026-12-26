class Solution {
private:
    int height(TreeNode* root) {
        if(!root)
            return 0;
        return 1 + max(height(root->left), height(root->right));
    }
public:
    bool isBalanced(TreeNode* root) {
        if(!root)
            return true;
        int leftHt = height(root->left);
        int rightHt = height(root->right);
        
        if(abs(leftHt - rightHt) > 1)
            return false;
        return isBalanced(root->left) && isBalanced(root->right);
    }
};
