// https://usaco.org/index.php?page=viewproblem2&cpid=784

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;

    freopen("lifeguards.in", "r", stdin);
    freopen("lifeguards.out", "w", stdout);

    cin >> n;
    vector<pair<int, int>> guards(n);
    for (pair<int, int> &guard: guards) {
        cin >> guard.first >> guard.second;
    }
    
    int max_time = 0;
    for (int g = 0; g < n; g++) {
        vector<bool> covered(1001);
        for (int i = 0; i < n; i++) {
            if (i == g) {
                continue;
            }
            for (int t = guards[i].first; t < guards[i]. second; t++) {
                covered[t] = true;
            }
        }

        int time = 0;
        for(bool c : covered) {
            time += c;
        }
        max_time = max(time, max_time);
    }

    cout << max_time << endl;
}