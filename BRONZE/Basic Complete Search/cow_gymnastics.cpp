// https://usaco.org/index.php?page=viewproblem2&cpid=963

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("gymnastics.in", "r", stdin);
    freopen("gymnastics.out", "w", stdout);

    int k;
    int n;
    cin >> k >> n;
    vector<vector<bool>> better(n, vector<bool>(n));
    for (int s = 0; s < k; s++) {
        vector<int> session(n);
        for (int &c: session) {
            cin >> c;
            c--;
        }
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                better[session[i]][session[j]] = true;
            }
        }
    }

    int pairs = 0;
    for (int c1 = 0; c1 < n; c1 ++ ) {
        for (int c2 = c1 + 1; c2 < n; c2++) {
            pairs += !better[c1][c2] || !better[c2][c1];
        }
    }
    cout << pairs;
}