#include <stdio.h>
#include <stdbool.h>

bool isSafe(int available[], int max[][100], int allocation[][100], int need[][100], int n, int m, int
safeSequence[]) {
int work[m];
bool finish[n];
int count = 0;
for (int i = 0; i < m; i++) {
work[i] = available[i];
}

for (int i = 0; i < n; i++) {
finish[i] = false;
}

while (count < n) {
bool found = false;

for (int i = 0; i < n; i++) {
if (finish[i] == false) {
int j;

for (j = 0; j < m; j++) {
if (need[i][j] > work[j]) {
break;
}
}

if (j == m) {
for (int k = 0; k < m; k++) {
work[k] += allocation[i][k];
}
safeSequence[count++] = i;
finish[i] = true;
found = true;
}
}
}
if (found == false) {
return false;
}
}

return true;
}
int main() {
int n, m;
printf("Enter the number of processes: ");
scanf("%d", &n);
printf("Enter the number of resource types: ");
scanf("%d", &m);
int available[m];
int max[100][100];
int allocation[100][100];
int need[100][100];
int safeSequence[n];
printf("\nEnter the 'Available' vector (%d resources):\n", m);
for (int i = 0; i < m; i++) {
scanf("%d", &available[i]);
}
printf("\nEnter the 'Max' matrix (%d x %d):\n", n, m);
for (int i = 0; i < n; i++) {
for (int j = 0; j < m; j++) {
scanf("%d", &max[i][j]);
}
}
printf("\nEnter the 'Allocation' matrix (%d x %d):\n", n, m);
for (int i = 0; i < n; i++) {
for (int j = 0; j < m; j++) {
scanf("%d", &allocation[i][j]);

need[i][j] = max[i][j] - allocation[i][j];
}
}

if (isSafe(available, max, allocation, need, n, m, safeSequence)) {
printf("\nSystem is in a safe state.\nSafe Sequence is: ");
for (int i = 0; i < n; i++) {
printf("P%d", safeSequence[i]);
if (i < n - 1) {
printf(" -> ");
}
}
printf("\n");
} else {
printf("\nSystem is in an unsafe state. No safe sequence exists.\n");
}
return 0;
}
