#include <iostream>
using namespace std;
#define MAX 5

int queue1[MAX];
int front1 = -1;
int rear1 = -1;

void enqueue(int x){
    if(rear1 == MAX - 1){
        cout << "Queue Overflow" << endl;
    }
    else{
        if(front1 == -1)
            front1 = 0;
        rear1++;
        queue1[rear1] = x;
    }
}
void dequeue(){
    if(front1 == -1 || front1 > rear1){
        cout << "Queue Underflow" << endl;
    }
    else{
        cout << "Deleted: " << queue1[front1] << endl;
        front1++;
    }
}
void display(){
    if(front1 == -1 || front1 > rear1){
        cout << "Queue is Empty" << endl;
    }
    else{
        cout << "Queue: ";
        for(int i = front1; i <= rear1; i++){
            cout << queue1[i] << " ";
        }
        cout << endl;
    }
}

int cqueue[MAX];
int front2 = -1;
int rear2 = -1;
void circularEnqueue(int x){
    if((rear2 + 1) % MAX == front2){
        cout << "Circular Queue Overflow" << endl;
    }
    else{
        if(front2 == -1){
            front2 = 0;
            rear2 = 0;
        }
        else{
            rear2 = (rear2 + 1) % MAX;
        }
        cqueue[rear2] = x;
    }
}
void circularDequeue(){
    if(front2 == -1){
        cout << "Circular Queue Underflow" << endl;
    }
    else{
        cout << "Deleted: " << cqueue[front2] << endl;
        if(front2 == rear2){
            front2 = -1;
            rear2 = -1;
        }
        else{
            front2 = (front2 + 1) % MAX;
        }
    }
}
void circularDisplay(){
    if(front2 == -1){
        cout << "Circular Queue is Empty" << endl;
    }
    else{
        cout << "Circular Queue: ";
        int i = front2;
        while(true){
            cout << cqueue[i] << " ";
            if(i == rear2)
                break;
            i = (i + 1) % MAX;
        }
        cout << endl;
    }
}

int main(){

    cout << "NORMAL QUEUE" << endl;

    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    dequeue();
    display();

    cout << "\nCIRCULAR QUEUE" << endl;

    circularEnqueue(10);
    circularEnqueue(20);
    circularEnqueue(30);
    circularEnqueue(40);
    circularDequeue();
    circularDequeue();
    circularEnqueue(50);
    circularEnqueue(60);

    circularDisplay();

    return 0;
}