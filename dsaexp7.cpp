
#include <iostream>
#include <vector>
using namespace std;

// ----- MAX HEAP -----
void maxInsert(vector<int>& heap, int value) {
    heap.push_back(value);
    int i = heap.size() - 1;
    while (i > 0) {
        int parent = (i - 1) / 2;
        if (heap[parent] < heap[i]) {
            swap(heap[parent], heap[i]);
            i = parent;
        }
        else
            break;
    }
}
void maxDelete(vector<int>& heap) {
    if (heap.empty()) {
        cout << "Heap is empty" << endl;
        return;
    }
    heap[0] = heap.back();
    heap.pop_back();
    int i = 0;
    int n = heap.size();
    while (true) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int largest = i;
        if (left < n && heap[left] > heap[largest])
            largest = left;
        if (right < n && heap[right] > heap[largest])
            largest = right;
        if (largest != i) {
            swap(heap[i], heap[largest]);
            i = largest;
        }
        else
            break;
    }
}
void maxPeek(vector<int>& heap) {
    if (heap.empty())
        cout << "Heap is empty" << endl;
    else
        cout << "Maximum element: " << heap[0] << endl;
}

// ----- MIN HEAP -------
void minInsert(vector<int>& heap, int value) {
    heap.push_back(value);
    int i = heap.size() - 1;
    while (i > 0) {
        int parent = (i - 1) / 2;
        if (heap[parent] > heap[i]) {
            swap(heap[parent], heap[i]);
            i = parent;
        }
        else
            break;
    }
}
void minDelete(vector<int>& heap) {
    if (heap.empty()) {
        cout << "Heap is empty" << endl;
        return;
    }
    heap[0] = heap.back();
    heap.pop_back();
    int i = 0;
    int n = heap.size();
    while (true) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int smallest = i;
        if (left < n && heap[left] < heap[smallest])
            smallest = left;
        if (right < n && heap[right] < heap[smallest])
            smallest = right;
        if (smallest != i) {
            swap(heap[i], heap[smallest]);
            i = smallest;
        }
        else
            break;
    }
}
void minPeek(vector<int>& heap) {
    if (heap.empty())
        cout << "Heap is empty" << endl;
    else
        cout << "Minimum element: " << heap[0] << endl;
}
void display(vector<int>& heap) {
    for (int i = 0; i < heap.size(); i++)
        cout << heap[i] << " ";

    cout << endl;
}

// -------- MAIN ---------
int main() {
    vector<int> maxHeap, minHeap;
    int n, value;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        maxInsert(maxHeap, value);
        minInsert(minHeap, value);
    }
    cout << "\nMAX HEAP:" << endl;
    display(maxHeap);
    maxPeek(maxHeap);
    maxInsert(maxHeap, 90);
    cout << "After insertion: ";
    display(maxHeap);
    maxDelete(maxHeap);
    cout << "After deletion: ";
    display(maxHeap);
    cout << "\nMIN HEAP:" << endl;
    display(minHeap);

    minPeek(minHeap);

    minInsert(minHeap, 5);
    cout << "After insertion: ";
    display(minHeap);

    minDelete(minHeap);
    cout << "After deletion: ";
    display(minHeap);

    return 0;
}
