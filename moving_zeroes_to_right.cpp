#include<iostream>
using namespace std;

void sort(int arr[], int n) {
    int s = 0, e = n - 1;
    
    while (s <= e) {
        if (arr[s] == 1) {
            s++;  // Move left pointer to the right if the current element is 1
        }
        else if (arr[e] == 0) {
            e--;  // Move right pointer to the left if the current element is 0
        }
        else {
            // Swap the elements when arr[s] is 0 and arr[e] is 1
            swap(arr[s], arr[e]);
            s++;  // Move left pointer right after swap
            e--;  // Move right pointer left after swap
        }
    }
}

int main() {
    int arr[] = {1, 0, 1, 1, 0, 0, 1, 0, 1};
    int n = 9;
    sort(arr, n);
    
    // Print the sorted array
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
