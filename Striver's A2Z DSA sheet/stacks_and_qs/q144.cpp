class ArrayStack {
private:
    vector<int> st;
public:
    ArrayStack() {
    }
    
    void push(int x) {
        st.push_back(x);
    }
    
    int pop() {
        if(st.empty()) {
            return -1;
        }
        int x = st.back();
        st.pop_back();
        return x;
    }
    
    int top() {
        if(st.empty())
            return -1;
        return st.back();
    }
    
    bool isEmpty() {
        return st.size()==0 ? true : false;
    }
};
