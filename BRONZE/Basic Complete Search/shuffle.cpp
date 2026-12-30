#include <bits/stdc++.h>
using namespace std; 

int main() {
    freopen("shuffle.in", "r", stdin);
    int n;
    vector<int> order;
    cin >> n;
    
    vector<int> shuffle(n);
    for (int &i : shuffle) {cin >> i;}
    vector<int> ids(n);
    for (int &i : ids) {cin >> i;} 

    for (int i = 0; i < 3; i++) {
        vector<int> past_order(n);
        for (int j = 0; j < n; j ++) {
            past_order[j] = ids[shuffle[j] - 1];
        }
        ids = past_order;
    }
    freopen("shuffle.out", "w", stdout);

    for (int &i : ids) {
        cout << i << '\n';
    }
}