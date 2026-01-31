#include<iostream>
using namespace std;

void merge(int arr[], int s, int e) {
    int mid = s + (e - s) / 2;
    int len1 = mid - s + 1;
    int len2 = e - mid;

    int *first = new int[len1];
    int *second = new int[len2];

    // Copy data into temp arrays
    for (int i = 0; i < len1; i++) {
        first[i] = arr[s + i];
    }
    for (int i = 0; i < len2; i++) {
        second[i] = arr[mid + 1 + i];
    }

    int i = 0, j = 0, k = s;

    // Merge the two arrays
    while (i < len1 && j < len2) {
        if (first[i] <= second[j]) {
            arr[k++] = first[i++];
        } else {
            arr[k++] = second[j++];
        }
    }

    // Copy remaining elements from first array
    while (i < len1) {
        arr[k++] = first[i++];
    }

    // Copy remaining elements from second array
    while (j < len2) {
        arr[k++] = second[j++];
    }

    // Clean up dynamically allocated memory
    delete[] first; 
    delete[] second;
}

void mergesort(int arr[], int s, int e) {
    if (s >= e) return;

    int mid = s + (e - s) / 2;
    mergesort(arr, s, mid);  // Recursively sort the first half
    mergesort(arr, mid + 1, e);  // Recursively sort the second half
    merge(arr, s, e);  // Merge the sorted halves
}
 
int main() {
    int arr[] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
    int n = 9;
    
    mergesort(arr, 0, n - 1);  // Sorting the entire array

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";  // Printing the sorted array
    }

    return 0;
}
