#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

int precedence(char op) {
    if(op == '^')
        return 3;
    else if(op == '*' || op == '/')
        return 2;
    else if(op == '+' || op == '-')
        return 1;
    else
        return 0;
}

string infixToPrefix(string s) {

    // Step 1: Reverse the expression
    reverse(s.begin(), s.end());

    // Step 2: Swap brackets
    for(int i = 0; i < s.length(); i++) {
        if(s[i] == '(')
            s[i] = ')';
        else if(s[i] == ')')
            s[i] = '(';
    }

    stack<char> st;
    string ans = "";

    // Step 3: Convert reversed expression to postfix
    for(int i = 0; i < s.length(); i++) {

        char ch = s[i];

        // Operand
        if(isalnum(ch)) {
            ans += ch;
        }

        // Opening bracket
        else if(ch == '(') {
            st.push(ch);
        }

        // Closing bracket
        else if(ch == ')') {

            while(!st.empty() && st.top() != '(') {
                ans += st.top();
                st.pop();
            }

            st.pop();
        }

        // Operator
        else {

            while(!st.empty() &&
                  precedence(st.top()) > precedence(ch)) {

                ans += st.top();
                st.pop();
            }

            st.push(ch);
        }
    }

    // Pop remaining operators
    while(!st.empty()) {
        ans += st.top();
        st.pop();
    }

    // Step 4: Reverse postfix to get prefix
    reverse(ans.begin(), ans.end());

    return ans;
}

int main() {

    string expression = "(A+B)*C";

    cout << infixToPrefix(expression);

    return 0;
}
