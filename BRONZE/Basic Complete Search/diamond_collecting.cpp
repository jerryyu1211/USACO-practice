#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    freopen("diamond.in", "r", stdin);
    freopen("diamond.out", "w", stdout);

    cin >> n >> k;

    vector<int> list(n);
    for (int i = 0; i < n; i++) {
        cin >> list[i];
    }
    int max_ct = 0;
    sort(list.begin(), list.end());

    int tmp = 0;

    for (int i = 0; i < n-1; i++) {
        tmp = 1; 
        for (int j = i + 1; j < n; j++) {
            if(abs(list[j] - list[i] <= k)) {
                tmp += 1;
            }
        }
        max_ct = max(tmp, max_ct);
    }
    cout << max_ct << endl;
}