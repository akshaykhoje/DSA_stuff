class Solution
{
public:
    ListNode *arrayToDoublyLinkedList(vector<int> &arr) {
        // Your code goes here
        ListNode* head = nullptr;
        if(arr.empty()) return head;

        head = new ListNode(arr[0], nullptr, nullptr);
        ListNode* back = head;
        for(int i=1; i<arr.size(); i++) {
            ListNode* newNode = new ListNode(arr[i], back, nullptr);
            back->next = newNode;
            back = newNode;
        }
        return head;
    }
};
