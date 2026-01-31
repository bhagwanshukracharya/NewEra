#include <iostream>
#include <vector>

using namespace std;

// Function to find the pivot (smallest element) in a rotated sorted array using binary search
int findPivot(const vector<int>& arr) {
    int low = 0;
    int high = arr.size() - 1;

    while (low <high) {
        int mid = low + (high - low) / 2;

        // Check if mid is the pivot
        if (arr[mid] < arr[0]) {
            high=mid;
        }

        else {
            low = mid + 1;
        }
    }

    return low; // If no pivot found, the array is not rotated, return 0
}

int main() {
    vector<int> arr = {7,9,1,2,3};
    
    int pivotIndex = findPivot(arr);
    
    cout << "Pivot index: " << pivotIndex << endl;
    cout << "Pivot value: " << arr[pivotIndex] << endl;

    return 0;
}
