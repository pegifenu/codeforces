#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    
    string h = "hello";
    int i = 0;

    for (char c : s) {
        if (c == h[i]) {
            i++;
        }

        if (i == 5) {
            cout << "YES";
            break;
        }
    }
    
    if (i != 5) {
        cout << "NO";
    }
}
