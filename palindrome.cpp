#include <iostream>
using namespace std;
#include<cstring>

bool isAlphanumeric(char ch) {
    // Check if character is a letter or digit
    return (ch >= 'A' && ch <= 'Z') || 
           (ch >= 'a' && ch <= 'z') || 
           (ch >= '0' && ch <= '9');
}

char toLower(char ch) {
    // Convert uppercase to lowercase manually
    if (ch >= 'A' && ch <= 'Z') {
        return ch + ('a' - 'A');
    }
    return ch;
}

bool checkPalindrome(char a[], int n) {
    int s = 0, e = n - 1;
    while (s <= e) {
        // Skip non-alphanumeric characters
        if (!isAlphanumeric(a[s])) {
            s++;
        } else if (!isAlphanumeric(a[e])) {
            e--;
        } else {
            // Compare lowercase characters
            if (toLower(a[s]) != toLower(a[e])) {
                return false;
            }
            s++;
            e--;
        }
    }
    return true;
}

int main() {
    string s= "Madam, I'm Adam";
    int len = s.length(); 
    if (checkPalindrome(s, len))
        cout << "Palindrome\n";
    else
        cout << "Not a palindrome\n";
    return 0;
}
