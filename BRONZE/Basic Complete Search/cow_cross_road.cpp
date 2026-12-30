#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("circlecross.in", "r", stdin);
    freopen("circlecross.out", "w", stdout);

    string seq;
    cin >> seq;

    
    int ans = 0;
    for (char x = 'A'; x <= 'Z'; x++) {
        int start_x = seq.find(x);
        int end_x = seq.rfind(x);

        for (char y = x + 1; y <= 'Z'; y++) {
            int start_y = seq.find(y);
            int end_y = seq.rfind(y);

            if ((start_x < start_y && start_y < end_x && end_x < end_y) ||
                (start_y < start_x && start_x < end_y && end_y < end_x)) {
                ans++;
            }
        }
    }
    cout << ans << endl;
}