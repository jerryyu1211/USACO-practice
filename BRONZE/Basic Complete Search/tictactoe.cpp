#include <bits/stdc++.h>
using namespace std;

bool check_single_cow_winner(char ch, const vector<string> &board) {
    //below method examines and determines if any one character wins the board. 
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == ch && board[i][1] == ch && board[i][2] == ch) {
            return true;
        }
        if (board[0][i] == ch && board[1][i] == ch && board[2][i] == ch) {
            return true;
        }
    }   
    if (board[0][0] == ch && board[1][1] == ch && board[2][2] == ch) { return true; }
	if (board[0][2] == ch && board[1][1] == ch && board[2][0] == ch) { return true; }
	return false;
}

int individual_wins(const vector<string> &board) {
    int ct = 0;
    for (char i = 'A'; i <= 'Z'; i ++) {
        ct += check_single_cow_winner(i, board);
    }

    return ct;
}

// check if both cows ch1 and ch2 are in diagonal under review.

bool check_if_winners(char ch1, char ch2, char x, char y, char z) {
    if (x==y && x!=z) {
        if (ch1 == z && ch2 == x) {return true;}
        if (ch1 == x && ch2 == z) {return true;} 
    } else if (x == z && x != y) {
        if (ch1 == x && ch2 == y) {return true;} 
        if (ch2 == x && ch1 == y) {return true;} 
    } else if (y == z && y!= x) {
        if (ch1 == y && ch2 == x) {return true;} 
        if (ch2 == y && ch1 == x) {return true;} 
    }
    return false;
}

bool check_double(char ch1, char ch2, const vector<string> &board) {
    for (int i = 0; i < 3; i++) {
        if (check_if_winners(ch1, ch2, board[i][0], board[i][1], board[i][2])) {
            return true;
        }
        if (check_if_winners(ch1, ch2, board[0][i], board[1][i], board[2][i])) {
            return true;
        }
    }
    if (check_if_winners(ch1, ch2, board[0][0], board[1][1], board[2][2])) {
        return true;
    }
    if (check_if_winners(ch1, ch2, board[2][0], board[1][1], board[0][2])) {
        return true;
    }
    return false;        
}

int team_wins(const vector<string> &board) {
    int double_cow_wins = 0;
    for (char ch1 = 'A'; ch1 <= 'Z'; ch1++) {
        for (char ch2 = ch1 + 1; ch2 <= 'Z'; ch2++) {
            double_cow_wins+= check_double(ch1, ch2, board);
        }
    }
    return double_cow_wins;
}

int main() {
    freopen("tttt.in", "r", stdin);
    freopen("tttt.out", "w", stdout);

    vector<string> board(3);
    for (int i = 0; i < 3; i++) {
        cin >> board[i];
    }

    int individual_cows = individual_wins(board);
    int team_cows = team_wins(board); 
    cout << individual_cows << endl;
    cout << team_cows << endl;
}