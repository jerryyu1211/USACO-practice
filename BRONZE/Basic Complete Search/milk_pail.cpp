//https://usaco.org/index.php?page=viewproblem2&cpid=615

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("pails.in", "r", stdin);
    freopen("pails.out", "w", stdout); 

    int x, y, m, xt, yt, ans = 0;

    cin >> x >> y >> m;
    xt = m/x;
    yt = m/y;

    for (int i = 0; i <= xt; i++) {
        for (int j = 0; j <= yt; j++) {
            int temp = x*i + y*j;
            if (temp <= m) {
                ans = max(ans, temp);
            }
        }
    }
    cout << ans;
}