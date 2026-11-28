#include <bits/stdc++.h>
#include <stack>
#include <string>

using namespace std;

class Solution {
public:
    string postToInfix(string postExp) {
        // Your code goes here
        stack<string> st;
        for(char x : postExp) {
            if(isalnum(static_cast<unsigned char>(x))) {
                st.emplace(1,x);
            } else {
                string rightOperand = st.top();
                st.pop();
                string leftOperand = st.top();
                st.pop();
                string new_term = '(' + leftOperand + x + rightOperand + ')';
                st.push(new_term);   
            }
        }
        string infix = st.top();
        st.pop();
        return infix;
    }
};

int main(int argc, char* argv[]) {
    if(argc != 2) return 1;

    Solution solution;
    std::cout << solution.postToInfix(argv[1]);
    return 0;
}
