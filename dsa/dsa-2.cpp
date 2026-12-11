# include <iostream>
using namespace std;
int main(){
    #include <iostream>
using namespace std;
int main(){
    cout<<"Mukul Kumar"<<endl;//lines in green are comments
     cout<<"Mukul Kumar"<<"\n";// same as endl but adv. and fast
      cout<<"Mukul Kumar\n";//same as upper
       cout<<"Mukul Kumar\n from college"<<endl;//alag line me likhne ke liye

       cout<<"Mukul\n Kumar"<<endl;// ek cout ko use krke two words ko alag line me likhna
      //upper sab same hh bas likhna ka method alag h
      //Data types
      int age=25;
      cout<<age<<endl;
      cout <<sizeof(age)<<endl;//agar variable ka size pata karna hh iska 4 bites h

     char grade='a';//agar single word hh to 'a' agar more words hh to "abcd" double 
     cout<<grade<<endl;
     float PI=3.14f;//point digit ke bad f lagna hota h
     cout<<PI<<endl;
     bool issafe="true";//true->1 and false->0
     cout<<issafe<<endl;
     double price=100.99;
     cout<<price<<endl;

     //typecasting/typeconversion
     char grade='a';//a =97 hota hh

     int value = grade;//right side ki value left side me store ho jati hh
     cout<<value<<endl;
     double price=100.99;
     int newprice=(int)price;//(int) iseleya lagate hh kyuki double large datatype hh int se
     cout<<newprice<<endl;
     //cin topic
     int age;
     cout<<"enter your  age:";
     cin>>age;
     cout<<"your  age is:"<< age<<endl;

     //operators
     // arthematic operators
     int a=10,b=5;
     cout<<"sum="<<(a+b)<<endl;
      cout<<"difference="<<(a-b)<<endl;
     cout<<"product="<<(a*b)<<endl;
      cout<<"division="<<(a/b)<<endl;//2
       cout<<"modulo="<<(a%b)<<endl;//0 if there a=11 then 
        cout<<"modulo="<<(a%b)<<endl;//1 remender
      //
      int a=5;
      double b=2;
      cout<<(5/2)<<endl;//double lagna se ans point me ayega
     // agar int or double likha bina point me ans lana hh to
     cout<<(5/(double)2)<<endl;
     //relational operators
     cout<<(3<5)<<endl;//true->1
     cout<<(3!=5)<<endl;//!= this means not equal to
     cout<<(3==5)<<endl;//true
     //logical op
     //OR-> || , AND->&&-> called ampersend , NOT->!  ye true ko false or false ko true bna deta hh
     cout<<!(3<5)<<endl;
     cout<<(3<1) || (3<1)<<endl;//true,(3<5) still true but (4>5) and (6>8) then false
     cout<<(3<5)&&(5>6)<<endl;// agar ek bhi galat hh to false
     

    return 0;
}


    
    return 0;
}

