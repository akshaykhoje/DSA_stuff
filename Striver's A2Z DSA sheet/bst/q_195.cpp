// TC: O(N*H + K), SC: (H^2)
// K -> total number of node values across all returned root-to-leaf paths

class Solution{
private:
    void parse(TreeNode* node, vector<int> currentPath, vector<vector<int>>& answer) {
        if(!node)
            return;

        currentPath.push_back(node->data);
        
        if(!node->left && !node->right) {
            answer.push_back(currentPath);
            return;
        }

        if(node->left)
            parse(node->left, currentPath, answer);
        if(node->right)
            parse(node->right, currentPath, answer);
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

