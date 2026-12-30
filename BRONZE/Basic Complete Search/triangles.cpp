// https://usaco.org/index.php?page=viewproblem2&cpid=1011

#include <bits/stdc++.h> 
using namespace std;

int main() {
    freopen("triangles.in", "r", stdin); 
    freopen("triangles.out", "w", stdout);
    
    int n;
    cin >> n;

    vector<int> x(n);
    vector<int> y(n);

    for (int i = 0; i < n; i++) cin >> x[i] >> y[i];
    int max_ct = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < n; k++) {
                if (y[i] == y[j] && x[i] == x[k]) {
                    int area = abs(y[k] - y[j]) * abs(x[j] - x[k]);
                    max_ct = max(max_ct, area);
                }
            }
        }
    }

    cout << max_ct;
}