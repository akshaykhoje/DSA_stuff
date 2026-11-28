class ArrayQueue {
private:
    vector<int> arr;
    int capacity;
    int size;
public:
    ArrayQueue(int maxSize) {
        capacity = maxSize;
        size=0;
        arr.resize(capacity);
    }
    
    void push(int x) {
        if(size==capacity)
            return;
        arr[size] = x;
        size++;
        return;
    }
    
    int pop() {
        if(size==0)
            return -1;
        int frontVal = arr[0];
        for(int index=1; index<size; index++) {
            arr[i-1] = arr[i];
        }
        size--;
        return frontVal;
    }
    
    int peek() {
        if(size==0)
            return -1;
        return arr[0];
    }
    
    bool isEmpty() {
        return size==0;
    }
};
