#include <bits/stdc++.h>
#include <stack>
#include <string>

using namespace std;

class Solution {
public:
    string postToPre(string postfix) {
        // Your code goes here
        stack<string> st;
        for(char ch : postfix) {
            if(isalnum(ch)) {
                st.emplace(1,ch);
            } else {
                string second = st.top();
                st.pop();
                string first = st.top();
                st.pop();
                string newString = string(1,ch) + first + second;
                st.emplace(newString);
            }
        }
        string prefix = st.top();
        st.pop();
        return prefix;
    }
};

int main(int argc, char* argv[]) {
    if(argc != 2) return 1;

    Solution solution;
    std::cout << solution.postToPre(argv[1]);
    return 0;
}
