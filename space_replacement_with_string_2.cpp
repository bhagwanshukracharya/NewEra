#include<iostream>
#include<string>
using namespace std;

void modified(string& s) {
    int n = s.length();
    int extra_chars = 0;

    // First pass to count how many extra characters we will need
    for (int i = 0; i < n; i++) {
        if (s[i] == ' ') {
            extra_chars += 3;  // Each space will add 3 characters ("._.")
        }
    }

    // Total new size after replacement
    int new_size = n + extra_chars;

    // Use the second pointer 'j' to modify the string in place
    int j = new_size - 1;  // Start from the end of the new string
    for (int i = n - 1; i >= 0; i--) {
        if (s[i] == ' ') {
            s[j--] = '.';  // Replace space with "."
            s[j--] = '_';  // Replace space with "_"
            s[j--] = '.';  // Replace space with "."
        } else {
            s[j--] = s[i];  // Copy non-space character as is
        }
    }

    // The string 's' is modified in place, no need to return anything
}

int main() {
    string s = "hello dear how are you";
    modified(s);
    cout << s;  // Output: hello._.dear._.how._.are._.you
}
