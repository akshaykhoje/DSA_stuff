#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    string prefixToPostfix(const string& s) {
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
                string newString = leftOperand + rightOperand + string(1,s[i]);
                st.push(newString);
            }
        }
        string postfix = st.top();
        st.pop();
        return postfix;
    }
};

int main(int argc, char* argv[]) {
    if(argc != 2) return 1;

    Solution solution;
    std::cout << solution.prefixToPostfix(argv[1]);
    return 0;
}
