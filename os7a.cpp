#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    int pid[20], at[20], bt[20], pr[20];
    int rt[20], ct[20], wt[20], tat[20];
    for(int i = 0; i < n; i++){
        pid[i] = i + 1;
        cout << "\nEnter Arrival Time for P" << pid[i] << ": ";
        cin >> at[i];
        cout << "Enter Burst Time for P" << pid[i] << ": ";
        cin >> bt[i];
        cout << "Enter Priority for P" << pid[i] << ": ";
        cin >> pr[i];
        rt[i] = bt[i];
    }
    int time = 0;
    int completed = 0;
    while(completed < n){
        int index = -1;
        int highestPriority = 9999;
        for(int i = 0; i < n; i++){
            if(at[i] <= time && rt[i] > 0){
                if(pr[i] < highestPriority){
                    highestPriority = pr[i];
                    index = i;
                }
            }
        }
        if(index == -1){
            time++;
            continue;
        }
        rt[index]--;
        time++;
        if(rt[index] == 0){
            ct[index] = time;
            tat[index] = ct[index] - at[index];
            wt[index] = tat[index] - bt[index];
            completed++;
        }
    }
    cout << "\n\nProcess\tAT\tBT\tPriority\tCT\tTAT\tWT\n";

    for(int i = 0; i < n; i++){
        cout << "P" << pid[i] << "\t"
             << at[i] << "\t"
             << bt[i] << "\t"
             << pr[i] << "\t\t"
             << ct[i] << "\t"
             << tat[i] << "\t"
             << wt[i] << endl;
    }
    float avgWT = 0, avgTAT = 0;
    for(int i = 0; i < n; i++){
        avgWT = avgWT + wt[i];
        avgTAT = avgTAT + tat[i];
    }
    cout << "\nAverage Waiting Time = " << avgWT / n;
    cout << "\nAverage Turnaround Time = " << avgTAT / n;

    return 0;
}