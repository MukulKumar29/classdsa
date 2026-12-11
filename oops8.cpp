#include <iostream>
using namespace std;

class Number{
    int x;

public:
    void setData(int a){
        x = a;
    }
    void showData(){
        cout << "Value: " << x << endl;
    }

    Number add(Number n){
        Number temp;
        temp.x = x + n.x;
        return temp;
    }
};

int main(){
    Number n1, n2, n3;

    n1.setData(10);
    n2.setData(20);
    n3 = n1.add(n2);
    cout << "First number: ";
    n1.showData();
    cout << "Second number: ";
    n2.showData();
    cout << "Sum: ";
    n3.showData();

    return 0;
}