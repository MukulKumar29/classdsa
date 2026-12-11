#include <iostream>
using namespace std;

void swapByValue(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    cout << "Inside Swap by Value:  a = " << a << " b = " << b << endl;
}
void swapByReference(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
     cout << "Inside Swap by reference: a = " << a << " b = " << b << endl;
}
void swapByAddress(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
     cout << "Inside Swap by address:  a = " << *a<< " b = " << *b << endl;
}

int main(){

    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    cout << "Original values: x = " << x << " y = " << y << endl;

    swapByValue(x, y);
    cout << "After Swap by Value: x = " << x<< " y = " << y << endl;

    swapByReference(x, y);
    cout << "After Swap by Reference: x = " << x << " y = " << y << endl;

    swapByAddress(&x, &y);
    cout << "After Swap by Address:   x = " << x << " y = " << y << endl;

    return 0;
}
