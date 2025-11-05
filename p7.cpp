#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    int freq[26] = {0}, count = 0;
    for (int i = 0; i < s.length(); i++)
        freq[s[i] - 'A']++;
    for (int i = 0; i < 26; i++)
        if (freq[i] == 1) count++;
    cout << count;
}