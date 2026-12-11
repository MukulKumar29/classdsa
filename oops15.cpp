
#include <iostream>
using namespace std;

class Animal {
public:
    void sound() {
        cout << "Animal makes a sound." << endl;
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks." << endl;
    }
};

class Cat : public Animal {
public:
    void sound() {
        cout << "Cat meows." << endl;
    }
};

int main() {
    Animal a;
    Dog d;
    Cat c;

    cout << "Function Overriding:" << endl;

    a.sound();
    d.sound();
    c.sound();

    return 0;
}
