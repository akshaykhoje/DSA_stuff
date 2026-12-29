// TC: O(N), SC: O(H)

class Solution {
private:
    bool getPath(TreeNode* node, TreeNode* target, vector<TreeNode*>& path) {
        if(!node)
            return false;
        path.push_back(node);
        if(node == target)
            return true;
        if(
            getPath(node->left, target, path) || 
            getPath(node->right, target, path)
        ) {
            return true;
        }
        path.pop_back();
        return false;
    }
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(!root)
            return root;
        vector<TreeNode*> pathP, pathQ;
        getPath(root, p, pathP);
        getPath(root, q, pathQ);

        int limit = min(pathP.size(), pathQ.size());
        TreeNode* lca = nullptr;
        for(int i=0; i<limit; i++) {
            if(pathP[i] != pathQ[i]) {
                break;
            }
            lca = pathP[i];
        }
        return lca;
    }
};

