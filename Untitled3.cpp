#include <iostream>
#include <climits>
using namespace std;

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    int bt[n], at[n], wt[n], tat[n], ct[n], pid[n], completed[n];

    // To store Gantt Chart sequence
    int order[n], orderCT[n], orderCount = 0;

    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;
        cout << "Enter Arrival Time and Burst Time for P" << i + 1 << ": ";
        cin >> at[i] >> bt[i];
        completed[i] = 0;
    }

    int currentTime = 0, completedCount = 0;
    float avgWT = 0, avgTAT = 0;

    while (completedCount < n) {
        int idx = -1, minBT = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (at[i] <= currentTime && completed[i] == 0) {
                if (bt[i] < minBT) {
                    minBT = bt[i];
                    idx = i;
                }
            }
        }

        if (idx != -1) {
            ct[idx] = currentTime + bt[idx];
            tat[idx] = ct[idx] - at[idx];
            wt[idx] = tat[idx] - bt[idx];
            avgWT += wt[idx];
            avgTAT += tat[idx];
            completed[idx] = 1;
            completedCount++;

            // Save for Gantt Chart
            order[orderCount] = pid[idx];
            orderCT[orderCount] = ct[idx];
            orderCount++;

            currentTime = ct[idx];
        } else {
            currentTime++;
        }
    }

    cout << "\nProcess\tAT\tBT\tCT\tTAT\tWT\n";
    for (int i = 0; i < n; i++) {
        cout << "P" << pid[i] << "\t" << at[i] << "\t" << bt[i]
             << "\t" << ct[i] << "\t" << tat[i] << "\t" << wt[i] << "\n";
    }

    cout << "\nAverage Waiting Time = " << (avgWT / n);
    cout << "\nAverage Turnaround Time = " << (avgTAT / n) << endl;

    // ---- Gantt Chart ----
    cout << "\nGantt Chart:\n";
    int start = 0;
    cout << start;
    for (int i = 0; i < orderCount; i++) {
        cout << " -- P" << order[i] << " -- " << orderCT[i];
    }
    cout << "\n";

    return 0;
}
