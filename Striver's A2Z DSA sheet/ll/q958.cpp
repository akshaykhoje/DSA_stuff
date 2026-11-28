class Solution {
    public:
        ListNode* insertAtTail(ListNode* &head, int X) {
            //your code goes here
            ListNode* newNode = new ListNode(X, nullptr);
            if(!head) {
                head = newNode;
                return head;
            }
            ListNode* temp = head;
            while(temp->next) {
                temp = temp->next;
            }
            temp->next = newNode;
            return head;
        }
};
