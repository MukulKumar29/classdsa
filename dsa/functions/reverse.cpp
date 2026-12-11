#include <iostream>
using namespace std;
int reverseNumber(int n){
int rev=0;
int sign=(n<0)? -1:1;
n=abs(n);          // ye absolute value(n) ko +ve banana ke liye hh agar n -ve hh
while(n>0){         // agar -ve hh to loop nahi chlaga
    rev=rev*10+(n%10);   //always use this last digit=n%10
     n/=10;                       // rev=rev*10+last digit n/=10;
}                                                //  n/=10
return rev*sign;
}
int main(){
int n;
cout<<"Enter a number:";
cin>>n;
cout<<reverseNumber(n);

    return 0;
}