#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("cownomics.in", "r", stdin);
    freopen("cownomics.out", "w", stdout);
    int n, m;

    cin >> n >> m;
    vector<vector<char>> spotty(n, vector<char>(m)), plain(n, vector<char>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> spotty[i][j];
        } 
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> plain[i][j];
        } 
    }

    int count = 0;
    for (int i = 0; i < m; i++) {
        set<char> seen; 
        for (int j = 0; j < n; j++) {
            seen.insert(plain[j][i]);
        }
        bool dupe = false;
        for (int j = 0; j < n; j++) {
            if (seen.count(spotty[j][i])) {
                dupe = true;
                break;
            }
        }
        if (dupe == false) {
            count++;
        }
    }
    cout << count;
}