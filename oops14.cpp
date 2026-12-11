
#include <iostream>
using namespace std;

// Single Inheritance
class Person {
public:
    string name;

    void getPerson() {
        cout << "Enter name: ";
        cin >> name;
    }

    void displayPerson() {
        cout << "Name: " << name << endl;
    }
};

class Employee : public Person {
public:
    int id;

    void getEmployee() {
        cout << "Enter Employee ID: ";
        cin >> id;
    }

    void displayEmployee() {
        displayPerson();
        cout << "Employee ID: " << id << endl;
    }
};

// Multilevel Inheritance
class Manager : public Employee {
public:
    string department;

    void getManager() {
        cout << "Enter Department: ";
        cin >> department;
    }

    void displayManager() {
        displayEmployee();
        cout << "Department: " << department << endl;
    }
};

int main() {
    cout << "Single Inheritance:" << endl;

    Employee e;
    e.getPerson();
    e.getEmployee();
    e.displayEmployee();

    cout << "\nMultilevel Inheritance:" << endl;

    Manager m;
    m.getPerson();
    m.getEmployee();
    m.getManager();
    m.displayManager();

    return 0;
}
