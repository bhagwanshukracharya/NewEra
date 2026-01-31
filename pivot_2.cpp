#include <iostream>
#include <vector>

using namespace std;

// Function to find the pivot (smallest element) in a rotated sorted array using binary search
int findPivot(const vector<int>& arr) {
    int low = 0;
    int high = arr.size() - 1;

    // If the array is not rotated (i.e., already sorted)
    if (arr[low] <= arr[high]) {
        return 0; // No rotation, the first element is the pivot
    }

    while (low <= high) {
        int mid = low + (high - low) / 2;

        // Check if mid is the pivot
        if (arr[mid] < arr[mid - 1]) {
            return mid;  // Mid is the pivot
        }

        // Check if mid+1 is the pivot
        if (arr[mid] > arr[mid + 1]) {
            return mid + 1;  // Mid+1 is the pivot
        }

        // If the right half is sorted, the pivot must be in the left half
        if (arr[mid] > arr[high]) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return 0; // In case something goes wrong, this is the fallback
}

int main() {
    vector<int> arr = {5,1,2,3,4};
    
    int pivotIndex = findPivot(arr);
    
    cout << "Pivot index: " << pivotIndex << endl;
    cout << "Pivot value: " << arr[pivotIndex] << endl;

    return 0;
}
