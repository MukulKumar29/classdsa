#include <iostream>
#include <stack>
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

string infixToPostfix(string s) {

    stack<char> st;
    string ans = "";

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

            // Remove '('
            st.pop();
        }

        // Operator
        else {

            while(!st.empty() &&
                  precedence(st.top()) >= precedence(ch)) {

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

    return ans;
}

int main() {

    string expression = "A+B*C";

    cout << infixToPostfix(expression);

    return 0;
}
