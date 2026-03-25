#include <bits/stdc++.h>
using namespace std;
int main() {
    // solution comes here
    long long n, m, a;
    cin >> n >> m >> a;

    long long num_n = (n + a - 1) / a;
    long long num_m = (m + a - 1) / a;

    cout << num_n * num_m;
}
