#include <iostream>
using namespace std;

struct Node {
    int info;
    Node* prev;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

// Insert at front
void dq_insert(int x) {
    Node* newNode = new Node();

    newNode->info = x;
    newNode->prev = NULL;
    newNode->next = NULL;

    if (front == NULL) {
        front = rear = newNode;
    }
    else {
        newNode->next = front;
        front->prev = newNode;
        front = newNode;
    }
}


void dq_deletefront() {
    if (front == NULL) {
        cout << "Deque is empty" << endl;
        return;
    }

    Node* temp = front;

    if (front == rear) {
        front = rear = NULL;
    }
    else {
        front = front->next;
        front->prev = NULL;
    }

    delete temp;
}


void peek() {
    if (front == NULL) {
        cout << "Deque is empty" << endl;
    }
    else {
        cout << "Front element: " << front->info << endl;
    }
}


void display() {
    Node* temp = front;

    if (temp == NULL) {
        cout << "Deque is empty" << endl;
        return;
    }

    while (temp != NULL) {
        cout << temp->info << " ";
        temp = temp->next;
    }

    cout << endl;
}

int main() {
    int ch;
    int value;

    do {
        cout << "\n1. dq_insertfront" << endl;
        cout << "2. dq_deletefront" << endl;
        cout << "3. peek" << endl;
        cout << "4. display" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter the choice: ";
        cin >> ch;

        switch (ch) {
        case 1:
            cout << "Enter the value: ";
            cin >> value;
            dq_insert(value);
            break;

        case 2:
            dq_deletefront();
            break;

        case 3:
            peek();
            break;

        case 4:
            display();
            break;

        case 5:
            cout << "Exiting" << endl;
            break;

        default:
            cout << "Invalid choice" << endl;
        }

    } while (ch != 5);

    return 0;
}
