# include <iostream>
using namespace std;
int main(){
// int n=-5;
// if(n>=0){
//     cout<<"n is positive"<<endl;
// } else{
//     cout<<"n is negative"<<endl;
// }
// int age;
// cout<<"enter age:";
// cin>>age;
// if(age>=18){
//     cout<<"elligible"<<endl;
// }else{
//     cout<<"not elligible"<<endl;
// }
//    int n;
//    cout<<"enter number:";
//    cin>>n;
//    if(n%2==0){
//     cout<<"even"<<endl;
//    }else{
//     cout<<"odd"<<endl;
//    }

//if-elseif-else
// int marks;
// cout<<"enter marks:";
// cin>>marks;
// if(marks>=90){
//     cout<<"A"<<endl;
// }else if(marks>=80 && marks<90){
//     cout<<"B"<<endl;
// }else{
//     cout<<"C"<<endl;            ////if or else sirf ek bar likha jata h or elseif kintne bar bhi likh sakte h
// }
// char ch;
// cout<<"enter char:";
// cin>>ch;
// if(ch>='a'&& ch<='z'){
//      cout<<"lowercase"<<endl;
// }else{
//      cout<<"uppercase"<<endl;
// }
       // Using ternary statements( condition? "stat1": "stat2")
    //    int n=45;
    //    cout<<(n>=0?"positive":"negitive")<<endl;

            //LOOPS->for loop,whileloop,do-while loop

            //WHILE LOOP

            // int n=50;
            // int count=1;
            // while(count<=n){
            //     cout<<count<<"";       //count ko i bhi likh sakte h
            //     count++;             //isko comment in mat karna varna infinity loop bna jyaga
            // }
            // cout<<endl;

                //FOR LOOP( initialisation;condition;updation){
                                         //WORK}
//    int n=10;
//    for(int i=1;i<=n;i++){               //i++ ko i=i+1,2 bhi likh sakte h
//     cout<<i<<"";
//    }
           //Question-sum of no. from 1 to n
         //   int n=5,sum=0;
         //   for(int i=1;i<=n;i++){
         //    sum=sum+i;
         //    // if(i==3){               //agar condition me break lana hh to
         //    //     break;
         //    }
         //   }
         //   cout<<"sum="<<sum<<endl;

//         int n=10,sum=0;
//        int i=1;
//        while(i<=n){
//         cout<<i<<"";
//         i++;
//        }
//   cout<<endl;
int n=5,oddsum=0;
for(int i=1;i<=n;i++){
   if(i%2!=0){
      oddsum+=i;
   }
}
cout<<"oddsum="<<oddsum<<endl;
   return 0;
}