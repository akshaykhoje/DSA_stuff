#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    int getPriority(char op) {
        if(op=='+' || op=='-')
            return 1;
        if(op=='*' || op=='/')
            return 2;
        return 0;
    }
public:
    string infixToPostfix(string s) {
        // Your code goes here
        stack<char> st;
        string postfix = "";

        for(char x : s) {
            if(isalnum(x)) {
                postfix += x;
            } else if(x == '(') {
                st.push(x);
            } else if(x == ')') {
                while(st.top() != '(') {
                    postfix += st.top();
                    st.pop();
                }
                st.pop();
            } else {    // for all ops
                while(!st.empty() && 
                    getPriority(x) <= getPriority(st.top())) {
                    postfix += st.top();
                    st.pop();
                }
                st.push(x);
            }
        }
        // input expression is parsed
        while(!st.empty()) {
            postfix += st.top();
            st.pop();
        }
        return postfix;
    }
};

/*
1. Assign priorities to ops. Higher number means higher priority
2. Declare a stack to store only the ops using our logic
3. Declare a string to store only the operands. This will be our return value
4. Parse the input string:
   
*/

int main(int argc, char* argv[]) {
    if(argc != 2) {
    	std::cerr << "Expected input: ./a.out <infix expression>";
	return 1;
    }
    Solution solution;
    std::string postfix = solution.infixToPostfix(argv[1]);
    cout << "Infix : " << argv[1] << endl;
    cout << "Postfix : " << postfix << endl;
    return 0;
}
