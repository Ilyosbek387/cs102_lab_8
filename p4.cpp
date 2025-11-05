#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(string s) {
    for (int i = 0, j = s.length() - 1; i < j; i++, j--) {
        char a = tolower(s[i]);
        char b = tolower(s[j]);
        if (a != b) return false;
    }
    return true;
}

int main() {
    string s;
    cin >> s;
    cout << (isPalindrome(s) ? "true" : "false");
}
