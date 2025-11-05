#include <iostream>
#include <string>
using namespace std;

int countChar(const string &s, char a) {
    int count = 0;
    for (int i = 0; i < s.length(); i++)
        if (s[i] == a) count++;
    return count;
}

int main() {
    char a;
    string s;
    cin >> a;
    cin.ignore();
    getline(cin, s);
    cout << countChar(s, a);
}