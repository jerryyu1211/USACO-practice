// https://usaco.org/index.php?page=viewproblem2&cpid=1203

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int m;
        cin >> m;
        vector<int> log(m);
        int sum = 0;
        for (int j = 0; j < m; j++) {
            cin >> log[j];
            sum += log[j];
        }

        if (sum == 0) {
            cout << 0 << endl;
            continue;
        }
        
        auto valid = [&](int num_hrs) {
            int curr_sum = 0;
            for (int h : log) {
                curr_sum += h;
                if (curr_sum > num_hrs) {
                    return false;
                } else if (curr_sum == num_hrs) {
                    curr_sum = 0;
                }
            }
            return true;
        };


        bool found = false;
        int max_factor = 0;
        for (int factor = 0; factor * factor <= sum; factor++) {
            max_factor = factor;
            if (sum % factor == 0 && factor != sum) {
                int num_hrs = sum / factor;
                if (valid(num_hrs)) {
                    cout << m - sum / factor << endl;
                    break;
                }
            }
        }

        if (found) {continue;}

        for (int factor = max_factor; factor >= 1; factor--) {
            if (sum % factor == 0 && factor* factor != sum) {
                int num_hrs = sum / factor;
                if (valid(num_hrs)) {
                    cout << m - sum / num_hrs << endl;
                    break;
                }
            } 
        }
    }
}