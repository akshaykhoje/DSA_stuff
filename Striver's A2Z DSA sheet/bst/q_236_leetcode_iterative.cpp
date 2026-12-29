// TC: O(N), SC: O(N);

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(!root) return root;

        // store child->parent relationship
        unordered_map<TreeNode*, TreeNode*> parent;
        parent[root] = nullptr;

        // stores nodes whose parents need to be found
        queue<TreeNode*> nodesQ;
        nodesQ.push(root);
        
        // bfs till both targets have their parents
        while(parent.find(p) == parent.end() ||
            parent.find(q) == parent.end()) 
        {
            TreeNode* node = nodesQ.front();
            nodesQ.pop();

            if(node->left) {
                parent[node->left] = node;
                nodesQ.push(node->left);
            }
            if(node->right) {
                parent[node->right] = node;
                nodesQ.push(node->right);
            }
        }

        // stores the path from p upward to the root of the tree
        unordered_set<TreeNode*> ancestorsP;
        TreeNode* curr = p;
        while(curr) {
            ancestorsP.insert(curr);
            curr = parent[curr];
        }

        // first seen node from q upwards to the root is the common ancestor
        curr = q;
        while(ancestorsP.find(curr) == ancestorsP.end()) {
            curr = parent[curr];
        }
        return curr;
    }
};

