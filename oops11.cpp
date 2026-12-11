#include <iostream>
using namespace std;

void add(int a, int b){
    cout << "Addition of integers: " << a + b << endl;
}

void add(float a, float b){
    cout << "Addition of float values: " << a + b << endl;
}

void add(double a, double b){
    cout << "Addition of double values: " << a + b << endl;
}

int main(){
    int a = 10, b = 20;
    float x = 2.5, y = 3.5;
    double p = 10.25, q = 5.75;

    add(a, b);
    add(x, y);
    add(p, q);

    return 0;
}