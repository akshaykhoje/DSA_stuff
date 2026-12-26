class Solution {
private:
    void collectRightView(TreeNode* root, int depth, vector<int>& answer) {
        if(!root)
            return;
        
        bool isFirstVisitAtThisDepth = (depth == answer.size());
        if(isFirstVisitAtThisDepth) {
            answer.push_back(root->val);
        }
        collectRightView(root->right, 1+depth, answer);
        collectRightView(root->left, 1+depth, answer);
    }
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> answer;
        collectRightView(root, 0, answer);
        return answer;
    }
};
