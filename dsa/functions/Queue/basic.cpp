//Static Implementation of Stack Using Array
#include <iostream>
using namespace std;
#define MAXSIZE 5
int q[MAXSIZE];
int front=-1;
int rear=-1;
   //because Stack is empty during starting
bool isOverflow(){
    return rear==MAXSIZE-1;
}
bool isUnderflow(){
    return front==-1;
}
void enqueue(int x){
    if(isOverflow()){
        cout<<"queue is full"<<endl;
        return;
    }
   else if(front==-1){
    front=rear=0;
    q[rear]=x;
   }
   rear=rear+1;
   q[rear]=x;
}

void dequeue(){
    if(isUnderflow()){
        cout<<"queue is empty"<<endl;
        return;
    }
   else if(front==rear){
    front=rear=-1;
    
   }
  else{
    front+=1;

  }
}
void peek(){   //displaying top element
    if(isUnderflow()){
        cout<<"queue is empty"<<endl;
        return;
    }
    cout<<"Top element is "<<q[front]<<endl;
}
void traverse(){
    if(isUnderflow()){
        cout<<"queue is empty"<<endl;
        return;
    }
    for(int i=front; i<=rear; i++){
        cout<<q[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int ch,value;
    do{
        cout<<"1. Push"<<endl;
        cout<<"2. Pop"<<endl;
        cout<<"3. Peek"<<endl;
        cout<<"4. Traverse"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"Enter your choice"<<endl;
        cin>>ch;
        switch(ch){
            case 1: cout<<"Enter the value";
                    cin>>value;
                    enqueue(value);
                    break;
            case 2: dequeue();
                    break;
            case 3: peek();
                    break;
            case 4: traverse();
                    break;
            case 5: cout<<"Exiting"<<endl;
                    break;
            default: cout<<"Invalid Choice"<<endl;
        }
    }while(ch!=5);
    return 0;
}