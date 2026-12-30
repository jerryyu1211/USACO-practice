#include <bits/stdc++.h> 
using namespace std;

int main() {
    int n; 
    cin >> n;
    vector<int> petals(n); 
    for (int i = 0; i < n; i++) {
        cin >> petals[i];
    }

    double avg = 0;
    int count = 0;
    for (int i = 0; i < n -1 ; i++) {
        for (int j = i + 1; j < n; j++) {
            double avg = 0;
            for (int x = i; x <= j; x++) {
                avg += petals[x];
            }
            avg /= (j - i + 1.0);
            if (avg == trunc(avg)) {
                for (int x = i; x <= j; x++) {
                    if (petals[x] == avg) {
                        count++;
                        break;
                    }
                }
            }
        }
    }
    
    count += n;
    cout << count << endl;
}