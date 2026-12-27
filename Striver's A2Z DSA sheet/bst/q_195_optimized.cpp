// TC: O(N+K), SC: O(H)
// K is the total number of node values contained across all returned root-to-leaf paths.

class Solution{
private:
    void parse(TreeNode* node, vector<int>& currentPath, vector<vector<int>>& answer) {
        if(!node)
            return;

        currentPath.push_back(node->data);
        
        if(!node->left && !node->right) {
            answer.push_back(currentPath);
        } else {
            parse(node->left, currentPath, answer);
            parse(node->right, currentPath, answer);
        }
        currentPath.pop_back();
    }
public:
    vector<vector<int>> allRootToLeaf(TreeNode* root) {
        //your code goes here
        vector<vector<int>> answer;
        if(!root)
            return answer;
        vector<int> currentPath;
        parse(root, currentPath, answer);
        return answer;
    }
};

