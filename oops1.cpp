#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;
public:
    Student(int r, string n, float m) {
        rollNo = r;
        name = n;
        marks = m;
    }
    char getGrade() {
        if (marks >= 90)
            return 'A';
        else if (marks >= 75)
            return 'B';
        else if (marks >= 60)
            return 'C';
        else if (marks >= 50)
            return 'D';
        else
            return 'F';
    }

    void display() {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks;
        cout << "\nGrade: " << getGrade() << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    vector<Student> students;

    for (int i = 0; i < n; i++) {
        int rollNo;
        string name;
        float marks;

        cout << "\nEnter details for Student " << i + 1 << ":\n";

        cout << "Roll Number: ";
        cin >> rollNo;

        cout << "Name: ";
        cin >> name;

        cout << "Marks: ";
        cin >> marks;

        students.emplace_back(rollNo, name, marks);
    }
    cout << "\n===== STUDENT RECORDS =====\n";

    for (int i = 0; i < n; i++) {
        students[i].display();
    }

    return 0;
}
