#include <iostream>
using namespace std;
void print(string s, int n){
for(int i=1;i<=n;i++){
    cout<<s<<endl;
}
}
int main(){
    string s;
   int n;
   cin>>s;
   cin>>n;
   print(s,n);
   
    return 0;
}