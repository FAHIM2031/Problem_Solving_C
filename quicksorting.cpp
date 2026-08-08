#include <iostream>
using namespace std;

int partition(int ar[],int low, int high){
int pivot = ar[high];
int i= low-1; ///i er kaj piv er theke choto koyta jayga khali howar dorkr

for(int j=low; j<high; j++){ ///traverse j=i-1
    if(ar[j]<pivot){
        i++; ///khali jayga peye gesi
        ///swap(&ar[i], &ar[j]);
  int temp = ar[i];
  ar[i] = ar[j];
  ar[j] = temp;
    }
}
  i++;
  int temp = ar[i];
  ar[i] = pivot;
  ar[high] = temp;
  return i; //pivot index

}

void quicksort(int ar[], int low, int high){
    if(low < high){
        int pidx = partition(ar,low,high); ///pivet er index

        quicksort(ar, low, pidx-1); ///piv er theke choto element k sort
        quicksort(ar, pidx+1, high); ///piv er cheye boro
    }
}

int main() {
    int n;
    cin>>n;
    int ar[n];
    for(int i=0; i<n; i++){
        cin>>ar[i];
    }

    cout << "Original array: ";
    for (int i = 0; i < n; i++)
        cout << ar[i] << " ";
    cout << endl;
    quicksort(ar, 0, n-1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << ar[i] << " ";
    cout << endl;
}


/*#include <iostream>
using namespace std;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {

        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {

        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    int n;
    cin>>n;
    int ar[n];
    for(int i=0; i<n; i++){
        cin>>ar[i];
    }

    cout << "Original array: ";
    for (int i = 0; i < n; i++)
        cout << ar[i] << " ";
    cout << endl;

    quickSort(ar, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << ar[i] << " ";
    cout << endl;

    return 0;
}*/
