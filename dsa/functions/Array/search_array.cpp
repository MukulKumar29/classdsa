#include <iostream>
using namespace std;
int main(){
    int n;
    int index=-1;
    cout<<"enter the size of array:";
    cin>>n;
    int arr[100];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int key;
    cout<<"enter the element to be find:";
    cin>>key;
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            index=i;
            break;
        }
        else{
            index=-1;
        }
    }
cout<<"Index:"<<index<<endl;
    return 0;
}