#include <iostream>
#include <cstring>
using namespace std;

void count(const char s[], int counts[]) {
    for (int i = 0; i < strlen(s); i++) {
        char ch = tolower(s[i]);
        if (ch >= 'a' && ch <= 'z')
            counts[ch - 'a']++;
    }
}

int main() {
    char s[1000];
    cin.getline(s, 1000);
    int counts[26] = {0};
    count(s, counts);
    for (int i = 0; i < 26; i++)
        if (counts[i] > 0)
            cout << char('a' + i) << ":" << counts[i] << endl;
}