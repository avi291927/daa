#include <bits/stdc++.h>
using namespace std;

// partition function
int partition(vector<int> &arr, int low, int high) {
    int pivot = arr[high];   // pivot
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

// random pivot selection
int randomPartition(vector<int> &arr, int low, int high) {
    int randomIndex = low + rand() % (high - low + 1);
    swap(arr[randomIndex], arr[high]); // move random pivot to end
    return partition(arr, low, high);
}

// quicksort function
void quickSort(vector<int> &arr, int low, int high) {
    if (low < high) {
        int pi = randomPartition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    vector<int> arr = {10, 7, 8, 9, 1, 5};

    srand(time(0)); // for randomness

    quickSort(arr, 0, arr.size() - 1);

    cout << "Sorted array:\n";
    for (int x : arr)
        cout << x << " ";

    return 0;
}