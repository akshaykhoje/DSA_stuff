class Solution {
private:
    int getPriority(char ch) {
        if(ch == '+' || ch == '-')
            return 1;
        if(ch == '*' || ch == '/')
            return 2;
        return 0;
    }

    string swapBrackets(string s) {
        for(char& ch : s) {
            if(ch == '(')
                ch = ')';
            else if(ch == ')')
                ch = '(';
        }
        return s;
    }

    bool shouldPop(char incoming, char onStack, bool popOnEqualPriority) {
        int incomingPriority = getPriority(incoming);
        int stackPriority = getPriority(onStack);
        return popOnEqualPriority ? incomingPriority <= stackPriority
                                  : incomingPriority < stackPriority;
    }

    // true -> '<=' (plain postfix), false -> '<' (prefix trick)
    string infixToPostfix(const string& s, bool popOnEqualPriority) {
        stack<char> st;
        string postfix = "";

        for(char x : s) {
            if(isalnum(static_cast<unsigned char>(x))) {
                postfix += x;
            } else if(x == '(') {
                st.push(x);
            } else if(x == ')') {
                while(!st.empty() && st.top() != '(') {
                    postfix += st.top();
                    st.pop();
                }
                if(!st.empty())
                    st.pop();
            } else {
                while(!st.empty() && shouldPop(x, st.top(), popOnEqualPriority)) {
                    postfix += st.top();
                    st.pop();
                }
                st.push(x);
            }
        }   // <-- loop ends here

        while(!st.empty()) {
            postfix += st.top();
            st.pop();
        }
        return postfix;
    }

public:
    string infixToPrefix(const string& s) {
        string revInfix = s;
        reverse(revInfix.begin(), revInfix.end());
        revInfix = swapBrackets(revInfix);

        string revPostfix = infixToPostfix(revInfix, false);

        reverse(revPostfix.begin(), revPostfix.end());
        return revPostfix;
    }
};
