#include <bits/stdc++.h>
using namespace std;


int main() {
    freopen("guess.in", "r", stdin);
    freopen("guess.out", "w", stdout);
    int n;
    
    cin >> n;
    vector<vector<string>> dict(n);

    int temp;
    string trait;
    for (int i = 0; i < n; i++) {
        string name;
        cin >> name;
        cin >> temp;
        for (int j = 0; j < temp; j++) {
            cin >> trait;
            dict[i].push_back(trait);
        }
    }

    int maxs = 0;

    for(int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int common = 0;
            for (const auto &trait1 : dict[i]) {
                for (const auto &trait2 : dict[j]) {
                    if (trait1 == trait2) {
                        common++;
                        break;
                    }
                }
            }
            maxs = max(maxs, common);
        }
    }
    cout << maxs + 1 << endl;
}