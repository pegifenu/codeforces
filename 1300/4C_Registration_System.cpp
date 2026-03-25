#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    unordered_map<string, int> names;

    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;

        if (names.contains(s)) {
            names[s] += 1;
            cout << s << names[s] << endl;
        } else {
            names.insert({s, 0});
            cout << "OK" << endl;
        }
    }
}

