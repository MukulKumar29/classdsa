#include <iostream>
using namespace std;

int main(){
    int n, time_quantum;

    cout << "Enter number of processes: ";
    cin >> n;

    int arrival_time[n];
    int burst_time[n];
    int remaining_time[n];
    int completion_time[n];

    for (int i = 0; i < n; i++) {
        cout << "Enter AT and BT for P" << i + 1 << ": ";
        cin >> arrival_time[i] >> burst_time[i];

        remaining_time[i] = burst_time[i];
    }
    cout << "Enter Time Quantum: ";
    cin >> time_quantum;
    int current_time = 0;
    int completed = 0;

    while (completed < n){
        bool found_process = false;
        for (int i = 0; i < n; i++){
            if (arrival_time[i] <= current_time && remaining_time[i] > 0){
                found_process = true;
                if (remaining_time[i] > time_quantum){
                    current_time = current_time + time_quantum;
                    remaining_time[i] = remaining_time[i] - time_quantum;
                }
                else{
                    current_time = current_time + remaining_time[i];
                    remaining_time[i] = 0;
                    completion_time[i] = current_time;
                    completed++;
                }
            }
        }
        if (found_process == false){
            current_time++;
        }
    }
    int total_tat = 0;
    int total_wt = 0;

    cout << "\nProcess\tAT\tBT\tCT\tTAT\tWT\n";

    for (int i = 0; i < n; i++){
        int tat = completion_time[i] - arrival_time[i];
        int wt = tat - burst_time[i];

        total_tat = total_tat + tat;
        total_wt = total_wt + wt;
        cout << "P" << i + 1 << "\t"
             << arrival_time[i] << "\t"
             << burst_time[i] << "\t"
             << completion_time[i] << "\t"
             << tat << "\t"
             << wt << endl;
    }
    float average_tat = (float)total_tat / n;
    float average_wt = (float)total_wt / n;

    cout << "\nAverage Turnaround Time = " << average_tat;
    cout << "\nAverage Waiting Time = " << average_wt;

    return 0;
}