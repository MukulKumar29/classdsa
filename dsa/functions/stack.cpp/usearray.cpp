#include<iostream>
using namespace std;
class Stack{
    int *arr;
    int size;
    int top;
public:
    Stack(int s){
        size = s;
        top = -1;
        arr = new int[s];
    }
    bool isoverflow(){
        return top == size - 1;
    }
    bool isunderflow(){
        return top == -1;
    }
    void push(int value){
        if(isoverflow()){
            cout << "Stack is full" << endl;
        }
        else{
            top++;
            arr[top] = value;
        }
    }
    void pop(){
        if(isunderflow()){
            cout << "Stack is empty\n";
        }
        else{
            cout << arr[top] << " is popped\n";
            top--;
        }
    }
    int peek(){
        if(isunderflow()){
            cout << "Stack is empty\n";
            return -1;
        }
        else{
            return arr[top];
        }
    }
    void traverse(){
        if(isunderflow()){
            cout << "Stack is empty\n";
        }
        else{
            for(int i = top; i >= 0; i--){
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};
int main() {
    Stack s(5);
    s.push(6);
    s.push(16);
    s.push(62);
    s.push(86);
    s.pop();
    cout << s.peek() <<"   is top element"<< endl;
    s.traverse();
    return 0;
}
