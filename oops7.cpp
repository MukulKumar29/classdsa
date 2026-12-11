#include <iostream>
using namespace std;

class Student{
    int marks;
    static int totalStudents;
public:
    void setMarks(int m){
        marks = m;
        totalStudents++;
    }
    static void showTotalStudents(){
        cout << "Total Students: " << totalStudents << endl;
    }
    friend void showMarks(Student s);
};

int Student::totalStudents = 0;

void showMarks(Student s){
    cout << "Marks: " << s.marks << endl;
}

int main(){
    Student s1, s2;

    s1.setMarks(85);
    s2.setMarks(90);
    showMarks(s1);
    showMarks(s2);
    Student::showTotalStudents();

    return 0;
}