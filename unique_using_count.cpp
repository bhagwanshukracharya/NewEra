#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> repeated_no(vector<int>& arr) {
    // Sort the array to bring duplicate elements together
    sort(arr.begin(), arr.end());
    
    vector<int> repeated;  // Vector to store repeated elements
    int i = 0;
    
    // Count the frequencies of each element
    while (i < arr.size()) {
        int count = 1;  // Initialize count for the current element
        
        // Count occurrences of the current element
        while (i + 1 < arr.size() && arr[i] == arr[i + 1]) {
            count++;
            i++;  // Move to the next duplicate element
        }
        
        // If the count is greater than 1, it's a repeated element
        if (count==1) {
            repeated.push_back(arr[i]);  // Add repeated element to the vector
        }
        
        // Move to the next unique element
        i++;
    }
    
    return repeated;  // Return the vector containing repeated elements
}

int main() {
    vector<int> arr {1,1,3,2,2,3,4,2,5,4,8,5,5};
    
    vector<int> repeated = repeated_no(arr);  // Get repeated numbers
    
    // Output the repeated numbers
    for (auto i : repeated) {
        cout << i << " ";  // Should print the repeated numbers: 1, 2
    }
    
    return 0;
}
