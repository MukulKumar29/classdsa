#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

class Stack {
    Node* top;
    int size;

public:

    Stack() {
        top = NULL;
        size = 0;
    }

    void push(int value) {
        Node* temp = new Node(value);

        if(temp == NULL) {
            cout << "Stack Overflow\n";
            return;
        }

        temp->next = top;
        top = temp;
        size++;
    }

    void pop() {
        if(top == NULL) {
            cout << "Stack Underflow\n";
            return;
        }

        Node* temp = top;
        cout << "Popped: " << top->data << endl;
        top = top->next;
        delete temp;
        size--;
    }

    int peek() {
        if(top == NULL) {
            cout << "Stack Underflow\n";
            return -1;
        }

        return top->data;
    }
    bool IsEmpty() {
        return top == NULL;
    }
    int IsSize() {
        return size;
    }
     void traverse(){
        if(IsEmpty()){
            cout << "Stack is empty\n";
        }
        else{

            Node*temp= top;
            while(temp!=0){
                cout<<temp->data;
                temp=temp->next;
            }
        }
    }
};

int main() {
    Stack s;

    s.push(6);
    s.push(16);
    s.push(62);
    s.push(86);

    s.pop();

    cout << s.IsSize() <<"  size "<< endl;
    cout << s.peek() <<"  top element "<< endl;
    s.traverse();
    return 0;
}
