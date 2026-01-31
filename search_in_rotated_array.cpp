#include <iostream>
#include <vector>

using namespace std;

// Function to find the pivot (smallest element) in a rotated sorted array
int findPivot(const vector<int>& arr) {
    int low = 0;
    int high = arr.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        // Check if mid is the pivot (smallest element)
        if (mid > 0 && arr[mid] < arr[mid - 1]) {
            return mid;
        }
        if (arr[mid] > arr[high]) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return 0; // If the array is not rotated, the pivot is at index 0
}

// Function to perform binary search in a sorted subarray
int binarySearch(const vector<int>& arr, int low, int high, int target) {
    while (low <= high) {
        int mid = low + (high - low) / 2;
        
        if (arr[mid] == target) {
            return mid;
        }
        
        if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

// Function to search for a target element in a rotated sorted array
int searchInRotatedArray(const vector<int>& arr, int target) {
    int n = arr.size();
    if (n == 0) return -1;

    // Step 1: Find the pivot (smallest element)
    int pivot = findPivot(arr);

    // Step 2: Determine which part of the array to search
    // if (arr[pivot] == target) {
    //     return pivot;  // If the pivot itself is the target
    // }

    if (arr[0] <= target && target <= arr[pivot]) {
        // Search in the left sorted subarray
        return binarySearch(arr, 0, pivot - 1, target);
    } else {
        // Search in the right sorted subarray
        return binarySearch(arr, pivot , n - 1, target);
    }
}

int main() {
    vector<int> arr = {6, 7, 9, 15, 19, 2, 3};  // Example rotated sorted array
    int target = 2;

    int index = searchInRotatedArray(arr, target);
    
    if (index != -1) {
        cout << "Target " << target << " found at index " << index << endl;
    } else {
        cout << "Target " << target << " not found!" << endl;
    }

    return 0;
}
