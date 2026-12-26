class Solution {

private:

    bool parse(TreeNode* l, TreeNode* r) {

        if(!l && !r)

            return true;

        if(!l || !r)

            return false;

        if(l->val != r->val)

            return false;

        return parse(l->left, r->right) && parse(r->left, l->right);

    }

public:

    bool isSymmetric(TreeNode* root) {

        return parse(root->left, root->right);

    }

};


