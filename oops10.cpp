#include <iostream>
#include <memory>
using namespace std;

void uniquePointer(){
    unique_ptr<int> p = make_unique<int>(10);
    cout << "Value using unique_ptr: " << *p << endl;
}

void sharedPointer()
{
    shared_ptr<int> p1 = make_shared<int>(20);
    shared_ptr<int> p2 = p1;

    cout << "Value using shared_ptr: " << *p1 << endl;
    cout << "Value using p2: " << *p2 << endl;

    cout << "Reference count: " << p1.use_count() << endl;
}

int main(){
    cout << "Unique Pointer:" << endl;
    uniquePointer();

    cout << "\nShared Pointer:" << endl;
    sharedPointer();

    return 0;
}