#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void search_triplet(vector<int> a, int key) {
    int n = a.size();
    
    // Brute force approach: 3 nested loops
    for (int i = 0; i < n - 2; ++i) {  // Outer loop goes up to n-3
        for (int j = i + 1; j < n - 1; ++j) {  // Middle loop goes up to n-2
            for (int k = j + 1; k < n; ++k) {  // Inner loop goes up to n-1
                if (a[i] + a[j] + a[k] == key) {
                    // Print the triplet if the sum is equal to the key
                    cout << a[i] << " " << a[j] << " " << a[k] << endl;
                }
            }
        }
    }
}

int main() {
    vector<int> a{1, 2, 3, 4, 5, 6, 7, 8, 9, 0};  // Input array
    int key = 6;  // Target sum for triplet
    search_triplet(a, key);
}
