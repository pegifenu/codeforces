#include <bits/stdc++.h>
using namespace std;

int main() {
    // horrible, uglee solution
    int n, x_i, q, m_i;
    
    cin >> n;
    vector<int> prices(n+1);
    prices[0] = 0;
    for (int i=1; i<n+1; i++) {
        cin >> x_i;
        prices[i] = x_i;
    }
    sort(prices.begin(), prices.end());

    cin >> q;
    for (int i=0; i<q; i++) {
        cin >> m_i;        
        int a = 0, b = n;
        while (a <= b) {
            int k = (a+b)/2;
            if (prices[k] <= m_i && (k+1 == n+1 || prices[k+1] > m_i)) {
                cout << k << endl;
            }
            prices[k] > m_i ? b = k-1 : a = k+1;
        }
    }
}

void binary_search() {

}
