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
    vector<int> LLTraversal(ListNode *head) {
        if(!head) return {};
        ListNode* node_ptr = head;
        vector<int> vec;

        while(node_ptr) {
            vec.push_back(node_ptr->data);
            node_ptr = node_ptr->next;
        }
        return vec;
    }
};

int main() {
    // 1. Create a sample linked list: 10 -> 20 -> 30 -> 40
    ListNode* head = new ListNode(10);
    head->next = new ListNode(20);
    head->next->next = new ListNode(30);
    head->next->next->next = new ListNode(40);

    // 2. Call the traversal function
    Solution sol;
    vector<int> result = sol.LLTraversal(head);

    // 3. Print the result
    cout << "Linked List elements: ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    // 4. Free allocated memory
    while (head) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
