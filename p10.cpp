#include <iostream>
#include <string>
using namespace std;

int value(char r) {
    if (r=='I') return 1;
    if (r=='V') return 5;
    if (r=='X') return 10;
    if (r=='L') return 50;
    if (r=='C') return 100;
    if (r=='D') return 500;
    if (r=='M') return 1000;
    return 0;
}

int romanToInt(string s) {
    int total = 0;
    for (int i = 0; i < s.length(); i++) {
        int v1 = value(s[i]);
        int v2 = value(s[i+1]);
        if (v1 < v2) total -= v1;
        else total += v1;
    }
    return total;
}

int main() {
    string s;
    cin >> s;
    cout << romanToInt(s);
}