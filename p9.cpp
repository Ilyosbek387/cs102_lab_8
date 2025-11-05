#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, x = 0;
    cin >> n;
    string op;
    for (int i = 0; i < n; i++) {
        cin >> op;
        if (op.find('+') != string::npos) x++;
        else x--;
    }
    cout << x;
}