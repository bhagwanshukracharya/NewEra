#include<iostream>
using namespace std;

void merge(int arr[], int s, int e, int &count) {
    int mid = s + (e - s) / 2;  // Find the middle index
    int len1 = mid - s + 1;      // Length of left sub-array
    int len2 = e - mid;          // Length of right sub-array

    // Create temporary arrays for left and right subarrays
    int *first = new int[len1];
    int *second = new int[len2];

    // Copy data to temporary arrays
    for (int i = 0; i < len1; i++) first[i] = arr[s + i];
    for (int i = 0; i < len2; i++) second[i] = arr[mid + 1 + i];

    int i = 0, j = 0, k = s;

    // Merge the temporary arrays back into the original array
    while (i < len1 && j < len2) {
        if (first[i] <= second[j]) {
            arr[k++] = first[i++];
        } else {
            arr[k++] = second[j++];
            count += (mid - s + 1 - i); // Count inversions
        }
    }

    // Copy remaining elements of left sub-array, if any
    while (i < len1) arr[k++] = first[i++];
    
    // Copy remaining elements of right sub-array, if any
    while (j < len2) arr[k++] = second[j++];

    // Clean up dynamic memory
    delete[] first;
    delete[] second;
}

void mergesort(int arr[], int s, int e, int &count) {
    if (s >= e) return;  // Base case: array of size 1 or invalid range

    int mid = s + (e - s) / 2;  // Find the middle index

    // Recursively sort the left and right halves
    mergesort(arr, s, mid, count);     // Sort left sub-array
    mergesort(arr, mid + 1, e, count); // Sort right sub-array

    // Merge the sorted sub-arrays and count inversions
    merge(arr, s, e, count);  
}

int main() {
    int arr[] = {5,1,3,2};  // Test array
    int s = 0, e = 3;                // Indices for the array
    int count = 0;

    mergesort(arr, s, e, count);  // Sort the array and count inversions

    // Print the sorted array
    cout << "Sorted array: ";
    for (int i = 0; i <= e; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Print the inversion count
    cout << "Inversion count: " << count << endl;

    return 0;
}
