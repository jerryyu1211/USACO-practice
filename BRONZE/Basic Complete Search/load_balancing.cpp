#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;

    freopen("balancing.in", "r", stdin);
    freopen("balancing.out", "w", stdout);

    cin >> n >> m;

    vector<int> x_vals(n);
    vector<int> y_vals(n);
    set<int> xfence;
    set<int> yfence;

    for (int i = 0; i < n; i++) {
        cin >> x_vals[i] >> y_vals[i];
        xfence.insert(x_vals[i] + 1);
        yfence.insert(y_vals[i] + 1);
    }

    int min_balance = n;
    for (int x: xfence) {
        for (int y: yfence) {
            int tl = 0;
            int tr = 0;
            int bl = 0;
            int br = 0;
            for (int i = 0; i < n; i++) {
                if (x_vals[i] > x && y_vals[i] > y) {
                    tr++;
                }
                if (x_vals[i] > x && y_vals[i] < y) {
                    br++;
                }
                if (x_vals[i] < x && y_vals[i] > y) {
                    tl++;
                }
                if (x_vals[i] < x && y_vals[i] < y) {
                    bl++;
                }
            }
            int bal = max({tr, bl, br, tl});
            min_balance = min(min_balance, bal);
        }
    }
    cout << min_balance;
}