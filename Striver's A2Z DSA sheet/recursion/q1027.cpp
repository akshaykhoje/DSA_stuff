#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    void reverseStack(stack<int> &st) {
        // Your code goes here
        if(st.empty()) return;
        int x = st.top();
        st.pop();
        return reverseStack(st);
        st.push(x);
    }
};

int main(void) {
    int n;
    cout << "Enter size of stack: ";
    cin >> n;
    
    stack<int> st(n)
    for(int i=0; i<n; i++) {
	int val;
	cin >> val;
	st.push(val);
    }

    Solution solution;
    solution.reverseStack(st);
    cout << "Reversed stack: \n";
    while(!st.empty()){
	std::cout << st.top() << " ";
	st.pop();
    }
    return 0;
}
