// https://usaco.org/index.php?page=viewproblem2&cpid=736

#include <bits/stdc++.h>
using namespace std;

int n,m;
string spotty[500], plain[500];
int S[500][50], P[500][50];
int A[64];

bool test_location(int j1, int j2, int j3) {
	bool good = true;

	// mark the values in A used by a spotty cow
	for (int i = 0; i < n; i++) A[S[i][j1] * 16 + S[i][j2] * 4 + S[i][j3]] = 1;

	// see if a plain cow has the same values as a spotty cow
	for (int i = 0; i < n; i++)
		if (A[P[i][j1] * 16 + P[i][j2] * 4 + P[i][j3]]) good = false;

	// reset int [] A
	for (int i = 0; i < n; i++) A[S[i][j1] * 16 + S[i][j2] * 4 + S[i][j3]] = 0;
	return good;
}


int main() {
    freopen("cownomics.in", "r", stdin);
    freopen("cownomics.out", "w", stdout);
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        cin >> spotty[i];
		for (int j = 0; j < m; j++) {
			if (spotty[i][j] == 'A') S[i][j] = 0;
			if (spotty[i][j] == 'C') S[i][j] = 1;
			if (spotty[i][j] == 'G') S[i][j] = 2;
			if (spotty[i][j] == 'T') S[i][j] = 3;
		}
    }
    for (int i = 0; i < n; i++) {
		cin >> plain[i];
		for (int j = 0; j < m; j++) {
			if (plain[i][j] == 'A') P[i][j] = 0;
			if (plain[i][j] == 'C') P[i][j] = 1;
			if (plain[i][j] == 'G') P[i][j] = 2;
			if (plain[i][j] == 'T') P[i][j] = 3;
		}
	}

    int ans = 0;
    for (int i = 0; i < m; i++) {
        for (int j = i + 1; j < m; j++) {
            for (int k = j + 1; k < m; k++) {
                if (test_location(i, j, k)) ans++;
            }
        }
    }
}