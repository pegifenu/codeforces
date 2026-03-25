#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, n_i;
    cin >> n;

    int even = 0, odd = 0;
    int last_even = -1, last_odd = -1;

    for (int i = 0; i < n; i++) {
        cin >> n_i;

        if (n_i % 2 == 0) {
            even++;
            last_even = i;
        } else {
            odd++;
            last_odd = i;
        }

        if (even > 1 && odd == 1) {
            cout << last_odd + 1;
            break;
        } else if (odd > 1 && even == 1) {
            cout << last_even + 1;
            break;
        }
    }
}
