#include <iostream>
using namespace std;

int main() {
    int n = 4;
    int pid[4]   = {1, 2, 3, 4};
    int burst[4] = {6, 8, 7, 3};
    int wt[4], tat[4];

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (burst[j] < burst[i]) {
                swap(burst[i], burst[j]);
                swap(pid[i], pid[j]);
            }
        }
    }

    wt[0] = 0;
    for (int i = 1; i < n; i++) {
        wt[i] = wt[i - 1] + burst[i - 1];
    }


    for (int i = 0; i < n; i++) {
        tat[i] = wt[i] + burst[i];
    }

    cout << "Process\tBurst\tWaiting\tTurnaround\n";
    float totalWT = 0, totalTAT = 0;
    for (int i = 0; i < n; i++) {
        cout << "P" << pid[i] << "\t"
             << burst[i] << "\t"
             << wt[i] << "\t"
             << tat[i] << endl;
        totalWT += wt[i];
        totalTAT += tat[i];
    }

    cout << "\nAverage Waiting Time = " << totalWT / n;
    cout << "\nAverage Turnaround Time = " << totalTAT / n << endl;

    return 0;
}
