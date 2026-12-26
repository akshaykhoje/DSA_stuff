class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        if(!root)
            return true;
        std::queue<pair<TreeNode*, TreeNode*>> nodesQueue;
        nodesQueue.push({root->left, root->right});

        while(!nodesQueue.empty()) {
            auto [leftNode, rightNode] = nodesQueue.front();
            nodesQueue.pop();

            if(!leftNode && !rightNode)
                continue;
            
            if(!leftNode || !rightNode)
                return false;
            
            if(leftNode->val != rightNode->val)
                return false;
            
            nodesQueue.push({ leftNode->left, rightNode->right });
            nodesQueue.push({ leftNode->right, rightNode->left });
        }
        return true;
    }
};

