#include <iostream>
using namespace std;

class Complex{
    int real, imag;

public:
    Complex(int r = 0, int i = 0){
        real = r;
        imag = i;
    }

    Complex operator-(){
        return Complex(-real, -imag);
    }

    Complex operator+(Complex c){
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;

        return temp;
    }

    void display(){
        cout << real;
        if(imag >= 0)
            cout << " + " << imag << "i";
        else
            cout << " - " << -imag << "i";

        cout << endl;
    }
};

int main(){
    Complex c1(4, 5);
    Complex c2(2, 3);
    cout << "First Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    Complex c3 = c1 + c2;

    cout << "\nAfter Binary Operator (+): ";
    c3.display();

    Complex c4 = -c1;
    cout << "After Unary Operator (-): ";
    c4.display();

    return 0;
}