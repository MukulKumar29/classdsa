
#include <iostream>
#include <vector>
using namespace std;

void deleteRoot(vector<int>& heap) {
    int n = heap.size();

    if (n == 0) {
        cout << "Heap is empty";
        return;
    }

    // Replace root with last element
    heap[0] = heap[n - 1];

    // Remove last element
    heap.pop_back();

    n = heap.size();
    int i = 0;

    // Heapify down
    while (true) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && heap[left] > heap[largest])
            largest = left;

        if (right < n && heap[right] > heap[largest])
            largest = right;

        if (largest == i)
            break;

        swap(heap[i], heap[largest]);
        i = largest;
    }
}

int main() {
    vector<int> heap = {50, 30, 40, 10, 20, 35};

    deleteRoot(heap);

    cout << "Heap after deleting root: ";
    for (int x : heap) {
        cout << x << " ";
    }

    return 0;
}
