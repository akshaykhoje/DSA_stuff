#include <iostream>
#include <vector>

using namespace std;

class ListNode {
public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};

class Solution {
    public:
        ListNode* deleteKthNode(ListNode* &head, int k) {
            // Your code goes here
            if(!head) return head;

            ListNode* temp = head;
            ListNode* back = nullptr;
            for(int i=1; i<k; i++) {
                back = temp;
                temp = temp->next;
            }
            back->next = temp->next;
            delete temp;
            return head;
        }
};

int main() {
    // 1. Create a sample linked list: 10 -> 20 -> 30 -> 40
    ListNode* head = new ListNode(10);
    head->next = new ListNode(20);
    head->next->next = new ListNode(30);
    head->next->next->next = new ListNode(40);

    int k=2;	// delete index

    // 2. Call the traversal function
    Solution sol;
    head = sol.deleteKthNode(head, k);

    // 3. Print the result

    // 4. Free allocated memory
    while (head) {
        ListNode* temp = head;
	cout << head->data << " ";
        head = head->next;
        delete temp;
    }

    return 0;
}
