class Solution {
public:
    vector<int> findMinMax(TreeNode* root) {
        // Your code goes here
        int min = INT_MAX, max = INT_MIN;
        TreeNode* pleft = root, *pright = root;

        while(pleft->left) {
            pleft = pleft->left;
        }
        min = pleft->val;

        while(pright->right) {
            pright = pright->right;
        }
        max = pright->val;
        return {min, max};
    }
};
