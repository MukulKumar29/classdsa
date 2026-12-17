
#include <iostream>
#include <queue>
using namespace std;

int main() {
    priority_queue<int> pq;
    int n, value;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++) {
        cin >> value;
        pq.push(value);
    }

    cout << "\nPriority Queue created." << endl;

    cout << "Highest priority element: " << pq.top() << endl;

    pq.push(90);
    cout << "After inserting 90, TOP: " << pq.top() << endl;

    pq.pop();
    cout << "After deleting highest priority element, TOP: "
         << pq.top() << endl;

    cout << "Final Priority Queue: ";

    priority_queue<int> temp = pq;

    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }

    return 0;
}
