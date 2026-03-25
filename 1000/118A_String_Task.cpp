#include <bits/stdc++.h>
using namespace std;

int main() {
    string input;
    cin >> input;

    set<char> vowels = {'a', 'o', 'y', 'e', 'u', 'i'};
    
    string output = "";
    for (char c : input) {
        if (vowels.find(tolower(c)) == vowels.end()) {
            output += '.';
            output += tolower(c);
        }
    }
    
    cout << output;
}
