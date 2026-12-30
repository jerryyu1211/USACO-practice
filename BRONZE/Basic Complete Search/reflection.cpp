#include <bits/stdc++.h>
using namespace std;

int n, u;

vector<string> grid(n); 
    
int contribution(int r, int c) {
    vector<char> cells = {grid[r][c], grid[n - r - 1][c], grid[r][n - c - 1],
                      grid[n - r - 1][n - c - 1]};
    int painted = 0;
    for (char ch: cells) {
        if (ch == '#') {painted ++;}
    }
    return min(painted, 4-painted);
}

int main() {
    cin >> n >> u;
    grid.resize(n);
    int ans = 0;
    for (int i = 0; i < n/2; i++) {
        cin >> grid[i];
    }

    for (int row = 0; row < n/2; row++) {
        for (int col = 0; col < n/2; col++) {
            ans += contribution(row, col);
        }
    }
    cout << ans << '\n';

    for (int i = 0; i < u; i++) {
        int r, c;
        cin >> r >> c; 
        r--;
        c--; 
        ans -= contribution(r, c);
        grid[r][c] = (grid[r][c] == '.') ? '#' : '.';
        ans += contribution(r,c);
        cout << ans << '\n';
    }
}
