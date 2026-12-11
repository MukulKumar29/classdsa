#include <iostream>
#include <string>
using namespace std;

class ConsumerBill
{
private:
    int consumerNo;
    string name;
    int units;

public:

   
    void input()
    {
        cout << "Enter Consumer Number: ";
        cin >> consumerNo;

        cout << "Enter Consumer Name: ";
        cin >> name;

        cout << "Enter Units Consumed: ";
        cin >> units;
    }

    
    double calculateBill()
    {
        double bill = 75; // Fixed charge

        if (units <= 100)
        {
            bill += units * 4;
        }
        else if (units <= 300)
        {
            bill += 100 * 4;
            bill += (units - 100) * 6;
        }
        else
        {
            bill += 100 * 4;
            bill += 200 * 6;
            bill += (units - 300) * 8;
        }

        return bill;
    }

    
    void display()
    {
        cout << "\n---------- Electricity Bill ----------\n";
        cout << "Consumer Number : " << consumerNo << endl;
        cout << "Consumer Name   : " << name << endl;
        cout << "Units Consumed  : " << units << endl;
        cout << "Total Bill      : Rs. " << calculateBill() << endl;
    }
};

int main()
{
    ConsumerBill consumer;

    consumer.input();
    consumer.display();

    return 0;
}