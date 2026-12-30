#include <iostream>
#include <stack>
#include <string>
#include <cmath>
#include <cctype>
using namespace std;

int precedence(char op) {
    if (op == '^')
        return 3;
    else if (op == '*' || op == '/' || op == '%')
        return 2;
    else if (op == '+' || op == '-')
        return 1;
    else
        return 0;
}

string infixToPostfix(string infix) {
    stack<char> s;
    string postfix = "";
    for (int i = 0; i < infix.length(); i++) {
        char ch = infix[i];
        if (ch == ' ')
            continue;
        if (isdigit(ch)) {
            while (i < infix.length() && isdigit(infix[i])) {
                postfix += infix[i];
                i++;
            }
            postfix += ' ';
            i--;
        }

        else if (ch == '(') {
            s.push(ch);
        }

        // If closing bracket
        else if (ch == ')') {
            while (!s.empty() && s.top() != '(') {
                postfix += s.top();
                postfix += ' ';
                s.pop();
            }
            s.pop();
        }

        // If operator is found
        else {
            while (!s.empty() && s.top() != '(' &&
                  (precedence(s.top()) > precedence(ch) ||
                  (precedence(s.top()) == precedence(ch) && ch != '^'))) {

                postfix += s.top();
                postfix += ' ';
                s.pop();
            }

            s.push(ch);
        }
    }

    // Pop remaining operators
    while (!s.empty()) {
        postfix += s.top();
        postfix += ' ';
        s.pop();
    }

    return postfix;
}

// Evaluate Postfix Expression
double evaluatePostfix(string postfix) {
    stack<double> s;

    for (int i = 0; i < postfix.length(); i++) {
        char ch = postfix[i];

        if (ch == ' ')
            continue;

        // If operand is found
        if (isdigit(ch)) {
            double num = 0;

            while (i < postfix.length() && isdigit(postfix[i])) {
                num = num * 10 + (postfix[i] - '0');
                i++;
            }

            s.push(num);
            i--;
        }

        // If operator is found
        else {
            double b = s.top();
            s.pop();

            double a = s.top();
            s.pop();

            double result;

            switch (ch) {
                case '+':
                    result = a + b;
                    break;

                case '-':
                    result = a - b;
                    break;

                case '*':
                    result = a * b;
                    break;

                case '/':
                    result = a / b;
                    break;

                case '%':
                    result = (int)a % (int)b;
                    break;

                case '^':
                    result = pow(a, b);
                    break;
            }

            s.push(result);
        }
    }

    return s.top();
}

int main() {
    string infix;

    cout << "Enter Infix Expression: ";
    getline(cin, infix);

    string postfix = infixToPostfix(infix);

    cout << "Postfix Expression: " << postfix << endl;

    double result = evaluatePostfix(postfix);

    cout << "Evaluated Result: " << result << endl;

    return 0;
}
