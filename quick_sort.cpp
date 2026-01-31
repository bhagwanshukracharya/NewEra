#include <iostream>
using namespace std;

// Partition function to find the pivot and rearrange the array
int partition(int arr[], int s, int e) {
    int pivot = arr[e]; // Taking the last element as the pivot
    int i = s - 1; // Index of smaller element

    for (int j = s; j < e; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]); // Swap elements if they are smaller than pivot
        }
    }

    swap(arr[i + 1], arr[e]); // Place pivot at correct position
    return i + 1; // Return pivot index
}

// QuickSort function
void quickSort(int arr[], int s, int e) {
    if (s < e) {
        int p = partition(arr, s, e); // Find pivot index

        // Recursively sort elements before and after partition
        quickSort(arr, s, p - 1);
        quickSort(arr, p + 1, e);
    }
}

// Function to print the array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    printArray(arr, n);

    quickSort(arr, 0, n - 1);

    cout << "Sorted array: ";
    printArray(arr, n);

    return 0;
}
