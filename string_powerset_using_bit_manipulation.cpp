#include <iostream>
#include <vector>
#include <string>
using namespace std;

void generateSubsets(string input, vector<string>& ans) {
    int n = input.size();
    // Iterate through all numbers from 0 to 2^n - 1
    for (int mask = 0; mask < (1 << n); mask++) {
        string subset = "";
        // For each bit in mask, check if it is set (1) or not (0)
        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) {  // If the ith bit is set, include input[i]
                subset.push_back(input[i]);
            }
        }
        ans.push_back(subset);  // Add the subset to the result
    }
}

int main() {
    string input = "abc";
    vector<string> ans;
    
    generateSubsets(input, ans);
    
    // Output all subsets
    for ( string subset : ans) {
        cout << "{ " << subset << " }" << endl;
    }
    //cout<<"1<<n -> "<<(1<<1);

    return 0;
}
