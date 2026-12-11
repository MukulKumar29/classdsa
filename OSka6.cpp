#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){
    int n;
    cout << "Enter number of processes: ";
    cin >> n;
    vector<int> at(n), bt(n), rt(n);
    vector<int> ct(n), tat(n), wt(n);
    for (int i = 0; i < n; i++){
        cout << "Enter Arrival Time and Burst Time for P"
             << i + 1 << ": ";
        cin >> at[i] >> bt[i];
        rt[i] = bt[i];
    }
    int current_time = 0;
    int completed = 0;

    while (completed < n){
        int shortest = -1;
        int min_remaining = INT_MAX;

        for (int i = 0; i < n; i++){
            if (at[i] <= current_time && rt[i] > 0) {
                if (rt[i] < min_remaining){
                    min_remaining = rt[i];
                    shortest = i;
                }
            }
        }
        if (shortest == -1){
            current_time++;
        }
        else {
            rt[shortest]--;
            current_time++;
            if (rt[shortest] == 0) {
                completed++;
                ct[shortest] = current_time;
                tat[shortest] = ct[shortest] - at[shortest];
                wt[shortest] = tat[shortest] - bt[shortest];
            }
        }
    }
    cout << "\nProcess\tAT\tBT\tCT\tTAT\tWT\n";
    float total_tat = 0;
    float total_wt = 0;
    for (int i = 0; i < n; i++){
        cout << "P" << i + 1 << "\t"
             << at[i] << "\t"
             << bt[i] << "\t"
             << ct[i] << "\t"
             << tat[i] << "\t"
             << wt[i] << endl;
        total_tat += tat[i];
        total_wt += wt[i];
    }
    cout << "\nAverage Turnaround Time = "
         << total_tat / n;
    cout << "\nAverage Waiting Time = "
         << total_wt / n;

    return 0;
}