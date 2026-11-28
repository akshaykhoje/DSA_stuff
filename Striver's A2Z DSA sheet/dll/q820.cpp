
class Solution {
public:
    void deleteGivenNode(ListNode *node) {
        // Your code goes here
        if(!node) return;

        // 1. delete tail node
        if(node->prev) {
            node->prev->next = node->next;
        }
        if(node->next) {
            node->next->prev = node->prev;
        }
        delete node;
        return;
    }
};
