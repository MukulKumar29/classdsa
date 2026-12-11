#include <iostream>
#include <string>
#include <cctype>
using namespace std;
#define MAX 100

int stack1[MAX];
int top1 = -1;

void push(int x){
    if(top1 == MAX - 1){
        cout << "Stack Overflow" << endl;
    }
    else{
        top1++;
        stack1[top1] = x;
    }
}
int pop(){
    if(top1 == -1){
        cout << "Stack Underflow" << endl;
        return -1;
    }
    int x = stack1[top1];
    top1--;
    return x;
}
char stack2[MAX];
int top2 = -1;

void pushChar(char x){
    if(top2 == MAX - 1){
        cout << "Stack Overflow" << endl;
    }
    else{
        top2++;
        stack2[top2] = x;
    }
}
char popChar(){
    if(top2 == -1){
        return '\0';
    }
    char x = stack2[top2];
    top2--;
    return x;
}
char peek(){
    if(top2 == -1)
        return '\0';

    return stack2[top2];
}
int precedence(char op){
    if(op == '^')
        return 3;
    if(op == '*' || op == '/')
        return 2;
    if(op == '+' || op == '-')
        return 1;

    return 0;
}

string infixToPostfix(string infix){
    string postfix = "";
    for(int i = 0; i < infix.length(); i++){
        char ch = infix[i];

        if(isalnum(ch)){
            postfix += ch;
        }
        else if(ch == '('){
            pushChar(ch);
        }
        else if(ch == ')'){
            while(peek() != '('){
                postfix += popChar();
            }
            popChar();
        }
        else{
             while(top2 != -1 && peek() != '(' &&
                  precedence(peek()) >= precedence(ch)){
                postfix += popChar();
            }
            pushChar(ch);
        }
    }
    while(top2 != -1){
        postfix += popChar();
    }
    return postfix;
}
int evaluatePostfix(string postfix){
    top1 = -1;

    for(int i = 0; i < postfix.length(); i++){
        char ch = postfix[i];

        if(isdigit(ch)){
            push(ch - '0');
        }
        else{
            int b = pop();
            int a = pop();
            if(ch == '+')
                push(a + b);
            else if(ch == '-')
                push(a - b);
            else if(ch == '*')
                push(a * b);
            else if(ch == '/')
                push(a / b);
            else if(ch == '^'){
                int result = 1;

                for(int j = 0; j < b; j++)
                    result *= a;
                push(result);
            }
        }
    }
    return pop();
}
int main(){

    cout << "Stack Operations:" << endl;

    push(10);
    push(20);
    push(30);
    cout << "Popped element: " << pop() << endl;
    cout << "Final Stack: ";
    for(int i = 0; i <= top1; i++){
        cout << stack1[i] << " ";
    }
    cout << endl << endl;

    string infix;
    cout << "Enter infix expression: ";
    cin >> infix;
    string postfix = infixToPostfix(infix);
    cout << "Postfix expression: " << postfix << endl;

    int result = evaluatePostfix(postfix);
    cout << "Result: " << result << endl;
    return 0;
}