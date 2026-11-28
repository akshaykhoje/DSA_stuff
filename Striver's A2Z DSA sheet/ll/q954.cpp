class Solution {
    public:
        ListNode* insertAtKthPosition(ListNode* &head, int X, int K) {
            //your code goes here
            if(K==1) {
                head = new ListNode(X, head);
                return head;
            }

            ListNode* temp = head;
            ListNode* back = nullptr;
            for(int i=1; i<K && temp != nullptr; i++) {
                back = temp;
                temp=temp->next;
            }
            if(back == nullptr) return head;

            ListNode* newNode = new ListNode(X, temp);
            back->next = newNode;
            return head;
        }
};
