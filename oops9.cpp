#include <iostream>
using namespace std;

class Student{
    int marks;

public:
    void setData(int m){
        marks = m;
    }
    void showData(){
        cout << "Marks: " << marks << endl;
    }
};

int main(){

    Student s;
    Student *ptr = &s;
    ptr->setData(85);

    cout << "Using Pointer to Object:" << endl;
    ptr->showData();

    int n;
    cout << "Enter number of students: ";
    cin >> n;
    Student *arr = new Student[n];

    for(int i = 0; i < n; i++){
        int marks;
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks;
        arr[i].setData(marks);
    }
    cout << "\nStudent Details:" << endl;
    for(int i = 0; i < n; i++){
        arr[i].showData();
    }
    delete[] arr;

    return 0;
}