class Solution {
    public:
        ListNode* insertAtHead(ListNode* &head, int X) {
            //your code goes here
            head = new ListNode(X, head);
            return head;
        }
};
