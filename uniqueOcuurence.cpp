#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool uniqueOccurrences(vector<int>& arr) {
    // Step 1: Sort the array to make counting easier (duplicates will be adjacent)
    sort(arr.begin(), arr.end());
    
    vector<int> frequencies;  // This will store the frequency of each unique element
    int i = 0;
    
    // Step 2: Process the array
    while (i < arr.size()) {
        int count = 1;  // We start counting the first occurrence of arr[i]
        
        // Count how many times arr[i] appears consecutively
        while (i + 1 < arr.size() && arr[i] == arr[i + 1]) {
            count++;
            i++;  // Skip the duplicate element
        }
        
        // Push the count of the current element into the frequencies vector
        frequencies.push_back(count);
        
        // Move `i` to the next unique element
        i++;
    }
    
    // Step 3: Check if any frequencies are repeated
    sort(frequencies.begin(), frequencies.end());
    
    // Compare adjacent frequencies to see if any are the same
    for (int i = 0; i < frequencies.size() - 1; i++) {
        if (frequencies[i] == frequencies[i + 1]) {
            return false;  // If two frequencies are the same, return false
        }
    }
    
    return true;  // All frequencies are unique
}

int main() {
    vector<int> arr = {3, 1, 2, 3, 2, 3};
    cout << uniqueOccurrences(arr) << endl;  // Expected output: 1 (true), as all frequencies are unique
    return 0;
}
