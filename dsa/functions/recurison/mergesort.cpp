#include <iostream>
#include <climits>
using namespace std;

void Merge(int A[], int p, int q, int r){
    int n1 = q - p + 1;
    int n2 = r - q;

    int L[n1 + 1];
    int R[n2 + 1];

    for (int i = 1; i <= n1; i++) {
        L[i] = A[p + i - 1];
    }
    for (int j = 1; j <= n2; j++){
        R[j] = A[q + j];
    }
    L[n1 + 1] = INT_MAX;
    R[n2 + 1] = INT_MAX;

    int i = 1;
    int j = 1;
    for (int k = p; k <= r; k++){
        if (L[i] <= R[j]){
            A[k] = L[i];
            i = i + 1;
        }
        else{
            A[k] = R[j];
            j = j + 1;
        }
    }
}

void MergeSort(int A[], int p, int r){
    if (p < r){
        int q = (p + r) / 2;
        MergeSort(A, p, q);
        MergeSort(A, q + 1, r);

        Merge(A, p, q, r);
    }
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int A[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++){
        cin >> A[i];
    }
    MergeSort(A, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++){
        cout << A[i] << " ";
    }
    return 0;
}