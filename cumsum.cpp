#include <iostream>
using namespace std;

int cumulativeSum(int arr[], int n) {
    if (n == 0)
        return 0;

    return arr[n - 1] + cumulativeSum(arr, n - 1);
}

int main() {
    int n;
    cout<<"total no.";
    cin>>n;
    int arr[] ;
   for

    cout << "Cumulative sum = " << cumulativeSum(arr, n);

    return 0;
}
