#include <iostream>
#include <cctype>
using namespace std;

bool isVowel(char c) {
    c = tolower(c);
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}

void countChar(const char* str, int &vowelCount, int &consCount) {
    while (*str != '\0') {
        if (isalpha(*str)) {
            if (isVowel(*str)) vowelCount++;
            else consCount++;
        }
        str++;
    }
}

int main() {
    char s[100];
    cin.getline(s, 100);
    int v = 0, c = 0;
    countChar(s, v, c);
    cout << "vowels: " << v << "\nconsonants: " << c;
}