#include <bits/stdc++.h>
using namespace std;

struct Process {
    string name;
    int arrival, burst, remaining;
    int waiting, turnaround, completion;
};

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    vector<Process> processes(n);
    for (int i = 0; i < n; i++) {
        processes[i].name = "P" + to_string(i + 1);
        cout << "Enter arrival time and burst time for " << processes[i].name << ": ";
        cin >> processes[i].arrival >> processes[i].burst;
        processes[i].remaining = processes[i].burst;
        processes[i].waiting = processes[i].turnaround = processes[i].completion = 0;
    }

    int time = 0, completed = 0;
    vector<string> gantt;

    while (completed < n) {
        int idx = -1, minBurst = INT_MAX;
        for (int i = 0; i < n; i++) {
            if (processes[i].arrival <= time && processes[i].remaining > 0) {
                if (processes[i].burst < minBurst) {
                    minBurst = processes[i].burst;
                    idx = i;
                }
            }
        }

        if (idx != -1) {
            gantt.push_back(processes[idx].name);
            time += processes[idx].burst;
            processes[idx].completion = time;
            processes[idx].turnaround = processes[idx].completion - processes[idx].arrival;
            processes[idx].waiting = processes[idx].turnaround - processes[idx].burst;
            processes[idx].remaining = 0;
            completed++;
        } else {
            gantt.push_back("-");
            time++;
        }
    }

    cout << "\nNon-Preemptive SJF Scheduling\n";
    cout << "Gantt Chart: ";
    for (string p : gantt) cout << p << " ";
    cout << "\n\nProcess\tAT\tBT\tWT\tTAT\n";

    double avgWait = 0, avgTurn = 0;
    for (auto &p : processes) {
        cout << p.name << "\t" << p.arrival << "\t" << p.burst << "\t"
             << p.waiting << "\t" << p.turnaround << "\n";
        avgWait += p.waiting;
        avgTurn += p.turnaround;
    }

    cout << "\nAverage Waiting Time = " << avgWait / n << " ms";
    cout << "\nAverage Turnaround Time = " << avgTurn / n << " ms\n";

    return 0;
}
