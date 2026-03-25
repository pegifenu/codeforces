#include <bits/stdc++.h>

using namespace std;

int main() {
    // solution comes here
    int n;
    cin >> n;
    
    int total_points = 0;
    // points[i][j] = max points obtainable from index i to j
    vector<vector<int>> points(n, vector<int>(n, 0));

    // initialize the diagonal
    vector<int> a;
    for (int i=0; i<n; i++) {
        int a_i;
        cin >> a_i;
        a.push_back(a_i);
        points[i].push_back(a_i);
    }

    for (int i=0; i<n-1; i++) {
        points[i][i+1] = max(points[i][i], points[i][i+1]);
    } 
}

