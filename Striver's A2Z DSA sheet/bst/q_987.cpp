/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    void dfs(TreeNode* root, int row, int col, 
        vector<tuple<int, int, int>>& nodes) {
        if(!root)
            return;
        nodes.push_back({
            col,
            row,
            root->val
        });

        dfs(
            root->left,
            row+1,
            col-1,
            nodes
        );
        dfs(
            root->right,
            row+1,
            col+1,
            nodes
        );
    }
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> answer;
        if(!root)
            return answer;
        vector<tuple<int, int, int>> nodes; // level, column, node->val
        
        dfs(root, 0, 0, nodes);

        // tuple sorting automatically follows col, then row then the val
        sort(nodes.begin(), nodes.end());

        int previousCol = INT_MIN;  // initialization

        for(auto& entry : nodes) {
            auto [col, row, val] = entry;

            if(col != previousCol) {
                answer.push_back({});   // starts an empty col
                previousCol = col;  // records that we're now inside the col
            }
            answer.back().push_back(val);   // appends val to col currently being built
        }
        return answer;
    }
};
