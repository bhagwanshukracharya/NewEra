#include<iostream>
#include<string>
using namespace std;

string modified(string s) {
    int n = s.length();
    int extra_chars = 0;

    // Count how many spaces will be replaced by "._."
    for (int i = 0; i < n; i++) {
        if (s[i] == ' ') {
            extra_chars += 3;  // Each space will add 3 characters ("._.")
        }
    }

    // Reserve space for the new string to avoid reallocation
    s.reserve(n + extra_chars); 

    // Replace spaces with "._."
    for (int i = 0; i < n; i++) {
        if (s[i] == ' ') {
            s.replace(i, 1, "._.");
            i += 2;  // Skip the next two characters since they're part of "._."
        }
    }

    return s;
}

int main() {
    string s = "hello dear how are you";
    cout << modified(s);  // Output: hello._.dear._.how._.are._.you
}
