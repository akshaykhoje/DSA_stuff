class Solution {
public:
    void swap(int &a, int &b) {
        // Your code goes here
        a = a+b;
        b = a-b;
        a = a-b;
        return;
    }
};

class Solution {
public:
    void swap(int &a, int &b) {
        // Your code goes here
        if(&a==&b) return;
        a = a^b;
        b = a^b;
        a = a^b;
    }
};
