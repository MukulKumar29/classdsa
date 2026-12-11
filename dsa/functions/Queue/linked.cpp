#include<iostream>
using namespace std;
struct Node{
    int info;
    Node*next;

};
Node*front=NULL;
Node*rear=NULL;

void enqueue(int value){
    Node* newNode=new Node();
   newNode->info=value;
  newNode->next=NULL;

  if(front==NULL){
    front=rear=newNode;
  }
  else{
    rear->next=newNode;
    rear=newNode;
  }
}
void dequeue(){
    if(front==NULL){
        cout<<"queue is empty";
    }
    else if(front==rear){
        Node*temp=front;
        front=rear=NULL;
        delete temp;
    }
    else{
        Node*temp=front;
        front=front->next;
        delete temp;
    }
}
void peek(){
     if(front==NULL){
        cout<<"queue is empty";
    }
    else{
        cout<<"front"<<front->info;
    }
}
void display(){
     if(front==NULL){
        cout<<"queue is empty";
    }
    else{
        Node*temp=front;
        while(temp!=NULL){
            cout<<temp->info;
            temp->next;

        }
    }
}

int main(){
     int ch,value;
    do{
        cout<<"1. enqueue"<<endl;
        cout<<"2. dequeeue"<<endl;
        cout<<"3. Peek"<<endl;
        cout<<"4. display"<<endl;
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
            case 4: display();
                    break;
            case 5: cout<<"Exiting"<<endl;
                    break;
            default: cout<<"Invalid Choice"<<endl;
        }
    }while(ch!=5);
    return 0;

}