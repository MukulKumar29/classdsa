#include<bits/stdc++.h>
using namespace std;
 int main(){
    deque<int>dq;
    dq.push_back(10);
    dq.push_back(20);
    dq.push_front(5);
    cout<<dq.front();
    cout<<dq.back();
    dq.pop_back();
    dq.pop_front();
    cout<<"Remaining element:";
    for(int x:dq){
        cout<<x<<endl;
    }

    return 0;
 }