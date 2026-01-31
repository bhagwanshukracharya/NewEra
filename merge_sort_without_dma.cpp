#include <iostream>
using namespace std;

// Function to merge two sorted halves of the array (in-place)
void merge(int arr[], int s, int mid, int e) {
    int i = s;      // Starting index for the s subarray
    int j = mid + 1;   // Starting index for the e subarray
    int k = s;      // Starting index for the merged subarray

    int temp[e - s + 1]={0};  // Temporary array to hold merged result

    // Merge the two subarrays into the temporary array
    while (i <= mid && j <= e) {
        if (arr[i] <= arr[j]) {
            temp[k - s] = arr[i];
            i++;
        } else {
            temp[k - s] = arr[j];
            j++;
        }
        k++;
    }

    // Copy any remaining elements from the s subarray, if any
    while (i <= mid) {
        temp[k - s] = arr[i];
        i++;
        k++;
    }

    // Copy any remaining elements from the e subarray, if any
    while (j <= e) {
        temp[k - s] = arr[j];
        j++;
        k++;
    }

    // Copy the merged array back into the original array
    for (int i = s; i <= e; i++) {
        arr[i] = temp[i - s];
    }
}

// Recursive function to implement Merge Sort
void mergeSort(int arr[], int s, int e) {
    if (s >= e) return;  // Base case: single element or empty subarray is already sorted

    int mid = s + (e - s) / 2;  // Find the middle point

    mergeSort(arr, s, mid);     // Recursively sort the s half
    mergeSort(arr, mid + 1, e); // Recursively sort the e half
    merge(arr, s, mid, e);  // Merge the two sorted halves
}

// Helper function to print the array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {12, 11, 13, 5, 6, 7};  // Example array to sort
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Given array: ";
    printArray(arr, size);

    mergeSort(arr, 0, size - 1);  // Call the mergeSort function

    cout << "Sorted array: ";
    printArray(arr, size);  // Print the sorted array

    return 0;
}
