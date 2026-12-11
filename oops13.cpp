
#include <iostream>
using namespace std;

class Number {
    int x;

public:
    Number(int a) {
        x = a;
    }

    operator int() {
        return x;
    }

    void display() {
        cout << "Value of x = " << x << endl;
    }
};

int main() {
    int a = 10;

    // Basic type to class type
    Number n = a;
    cout << "Basic type to Class type:" << endl;
    n.display();

    // Class type to basic type
    int b = n;
    cout << "\nClass type to Basic type:" << endl;
    cout << "Value of b = " << b << endl;

    return 0;
}
