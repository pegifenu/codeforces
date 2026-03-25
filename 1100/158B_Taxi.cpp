#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, s_i;
    cin >> n;

    // number of groups of each size
    int sizes[4] = {};
    int count = 0;

    // populate sizes
    for (int i = 0; i < n; i++) {
        cin >> s_i;
        sizes[s_i - 1]++;
    }

    // add full taxis
    count += min(sizes[0], sizes[2]);
    count += sizes[1] / 2;
    count += sizes[3];

    // leftover groups
    int extra1 = 0, extra3 = 0;
    int extra2 = sizes[1] % 2;

    if (sizes[0] > sizes[2]) {
        extra1 = sizes[0] - sizes[2];
    } else {
        extra3 = sizes[2] - sizes[0];
    }

    if (extra2 == 1) {
        if (extra1 >= 2) {
            count++;
            extra2 -= 1;
            extra1 -= 2;
        } else if (extra1 == 1) {
            count++;
            extra2 -= 1;
            extra1 -= 1;
        }
    }

    count += (extra1 + 4 - 1) / 4;
    count += extra2;
    count += extra3;

    cout << count;
}
