//https://usaco.org/index.php?page=viewproblem2&cpid=761

#include <bits/stdc++.h>
using namespace std;

const vector<string> NAMES = {"Bessie", "Ellie", "Mildred"}; 
const int start_amt = 7;

int main() {
    freopen("measurement.in", "r", stdin); 

    int update_num;
    cin >> update_num;
    vector<tuple<int, string, int>> updates;
    for (int i = 0; i < update_num; i ++) {
        int day, change;
        string cow;
        cin >> day >> cow >> change;
        updates.push_back(make_tuple(day, cow, change));
    }

    sort(updates.begin(), updates.end());

    map<string, int> outputs;
    for(const auto &name: NAMES) {
        outputs[name] = start_amt;
    }
    
    vector<string> display = NAMES;
    int top = 0; 

    int display_changes = 0;
    for (const tuple<int, string, int> &u : updates) {
        outputs[get<1>(u)] += get<2>(u);
        for (const auto &[_, output] : outputs) {
            top = max(output, top);
        }

        vector<string> new_display;
        for(const auto &[name, output] : outputs) {
            if (output == top) {
                new_display.push_back(name);
            }
        }

        display_changes += display != new_display;
        display = new_display;
    }

    freopen("measurement.out", "w", stdout);
    cout << display_changes << endl;
}