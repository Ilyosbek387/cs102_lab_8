#include <iostream>
#include <string>
using namespace std;
void search (string s,char key){
    bool found = false;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == key) {
            found = true;
            break;
        }
    }
    if (found) cout << "Found";
    else cout << "Not found";
}

int main() {
    char key;
    string s;
    cin >> key;
    cin.ignore();
    getline(cin, s);
    search(s, key);
    return 0;
}
