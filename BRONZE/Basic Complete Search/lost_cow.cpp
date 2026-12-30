//https://usaco.org/index.php?page=viewproblem2&cpid=735

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("lostcow.in", "r", stdin);
    freopen("lostcow.out", "w", stdout);

    int fj, bessie;
    cin >> fj >> bessie;

    int total_distance = 0; 
    int dir = 1;
    int dir_distance = 1;
    while (fj != bessie) {
        if ((dir == 1) && fj <= bessie && bessie <= (fj + dir_distance) || (dir == -1 && bessie <= fj && (fj - dir_distance) <= bessie)) {
            total_distance += abs(bessie-fj); 
            break;
        } 
        else {
            total_distance += 2 * dir_distance;
            dir_distance *= 2;
            dir *= -1;
        }
    }
    cout << total_distance;
}