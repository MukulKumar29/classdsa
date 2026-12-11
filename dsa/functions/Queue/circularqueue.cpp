#include <iostream>
#define maxsize 5
using namespace std;

int Q[maxsize];
int R = -1;
int F = -1;

bool isoverflow()
{
    return (R + 1) % maxsize == F;
}

bool isunderflow()
{
    return F == -1;
}

void enque(int x)
{
    if (isoverflow())
    {
        cout << "Queue is full" << endl;
    }
    else if (F == -1)
    {
        F = 0;
        R = 0;
        Q[R] = x;
    }
    else
    {
        R = (R + 1) % maxsize;
        Q[R] = x;
    }
}

void deqeue()
{
    if (isunderflow())
    {
        cout << "Queue is empty" << endl;
    }
    else if (F == R)
    {
        cout << "Dequeued: " << Q[F] << endl;
        F = -1;
        R = -1;
    }
    else
    {
        cout << "Dequeued: " << Q[F] << endl;
        F = (F + 1) % maxsize;
    }
}

void peek()
{
    if (isunderflow())
    {
        cout << "Queue is empty" << endl;
    }
    else
    {
        cout << "Front: " << Q[F] << endl;
    }
}

void traverse()
{
    if (isunderflow())
    {
        cout << "Queue is empty" << endl;
        return;
    }

    int i = F;

    while (true)
    {
        cout << Q[i] << endl;

        if (i == R)
            break;

        i = (i + 1) % maxsize;
    }
}

int main()
{
    int ch;
    int value;

    do
    {
        cout << "\n1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Traverse" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter the choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            cout << "Enter the value: ";
            cin >> value;
            enque(value);
            break;

        case 2:
            deqeue();
            break;

        case 3:
            peek();
            break;

        case 4:
            traverse();
            break;

        case 5:
            cout << "Exiting" << endl;
            break;

        default:
            cout << "Invalid choice" << endl;
        }

    } while (ch != 5);

    return 0;
}