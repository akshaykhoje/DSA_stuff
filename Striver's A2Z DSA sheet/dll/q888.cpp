/**
class ListNode
{
 * Definition for doubly-linked list.
 *  public:
 *      int data;
 *      ListNode *prev;
 *      ListNode *next;
 *      ListNode() : data(0), prev(nullptr), next(nullptr) {}
 *      ListNode(int x) : data(x), prev(nullptr), next(nullptr) {}
 *      ListNode(int x, ListNode *prev, ListNode *next) : data(x), prev(prev), next(next) {}
};
*/

class Solution {
public:
    ListNode *deleteKthElement(ListNode *&head, int k) {
        // Your code goes here
        if(!head || k<1) return head;

        ListNode* target = head;
        int pos = 1;
        while(target && pos < k) {
            target = target->next;
            pos++;
        }
        if(!target) return head;

        if(target->prev) {
            target->prev->next = target->next;
        } else {
            head = target->next;
        }

        if(target->next) {
            target->next-> = target->prev;
        }

        delete target;
        return head;
    }
};

