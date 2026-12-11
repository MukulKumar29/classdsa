#include <iostream>
using namespace std;
void swap(int &a,int &b,int &c){    // this is call by reference means jo change yaha hoga yahi main me dikhaga 
  int temp=a;
  a=c;
  c=b;
  b=temp;
}
int main() {
   int a,b,c;
   cout<<"Enter three numbers:";
   cin>>a>>b>>c;
   swap(a,b,c);
   cout<<a<<" "<<b<<" "<<c;
   return 0;
}