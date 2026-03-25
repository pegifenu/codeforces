#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x_i, y_i, z_i;
    cin >> n;

    int x = 0, y = 0, z = 0;
    for (int i = 0; i < n; i++) {
        cin >> x_i >> y_i >> z_i;
        
        x += x_i;
        y += y_i;
        z += z_i;
    }

    if (x == 0 && y == 0 && z == 0) {
        cout << "YES";
    } else {
        cout << "NO";
    }
}
