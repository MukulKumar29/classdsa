#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string accountHolder;
    double balance;
public:
    BankAccount(int accNo, string name, double bal){
        accountNumber = accNo;
        accountHolder = name;
        balance = bal;
    }
    void deposit(double amount){
        if (amount > 0){
            balance += amount;
            cout << "Deposited: " << amount << endl;
        }
        else{
            cout << "Invalid deposit amount!" << endl;
        }
    }
    void withdraw(double amount){
        if (amount > 0 && amount <= balance){
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        }
        else{
            cout << "Insufficient balance or invalid amount!" << endl;
        }
    }
    void display(){
        cout << "\nAccount Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl;
    }
};
int main(){
    BankAccount account(1001, "Mukul", 5000);
    account.display();
    account.deposit(1500);
    account.withdraw(2000);
    account.display();
    return 0;
}
