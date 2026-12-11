#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    int pid[20], at[20], bt[20], priority[20];
    int remaining[20], ct[20], tat[20], wt[20];

    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;

        cout << "Enter Arrival Time, Burst Time and Priority for P"
             << pid[i] << ": ";
        cin >> at[i] >> bt[i] >> priority[i];

        remaining[i] = bt[i];
    }
    int current_time = 0;
    int completed = 0;

    while (completed < n) {
        int index = -1;
        for (int i = 0; i < n; i++) {
            if (at[i] <= current_time && remaining[i] > 0) {
                if (index == -1 || priority[i] < priority[index]) {
                    index = i;
                }
            }
        }
        if (index == -1) {
            current_time++;
        }
        else {
            remaining[index]--;
            current_time++;
            if (remaining[index] == 0) {
                ct[index] = current_time;
                completed++;
            }
        }
    }
    for (int i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
    }

  

    return 0;
}