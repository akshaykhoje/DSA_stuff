class LinkedListStack {
public:
    LinkedListStack() {
        Node* top;
    }
    
    void push(int x) {
        Node* temp = new Node(x);
        temp->next = top;
        top = temp;
        return;
    }
    
    int pop() {
        if(!top) return -1;
        Node* temp = top;
        int x = top->data;
        top = top->next;
        delete temp;
        return x;
    }
    
    int top() {
        if(!top) return -1;
        return top->data;
    }
    
    bool isEmpty() {
        return top ? true : false;
    }
};
