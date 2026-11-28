#include <bits/stdc++.h>
#include <stack>
#include <string>

using namespace std;

class Solution {
public:
    string prefixToInfix(string s) {
        // Your code goes here
        stack<string> st;
        for(int i=s.size()-1; i>=0; i--) {
            if(isalnum(s[i])) {
                st.emplace(string(1,s[i]));
            } else {
                string leftOperand = st.top();
                st.pop();
                string rightOperand = st.top();
                st.pop();
                string newString = '(' + leftOperand + string(1,s[i]) + rightOperand + ')';
                st.emplace(newString);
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
    std::cout << solution.prefixToInfix(argv[1]);
    return 0;
}
