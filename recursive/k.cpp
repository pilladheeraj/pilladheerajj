// chess problem in leetcode done with recursion which is hard problem using with vector<bool>
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define pb push_back
#define mp make_pair
#define f first
#define s second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()

void solve(int row, int n, vector<string>& board,
           vector<bool>& cols, vector<bool>& diag1, vector<bool>& diag2,
           vector<vector<string>>& solutions) {
    if (row == n) {
        solutions.push_back(board);
        return;
    }

    for (int col = 0; col < n; col++) {
        int d1 = row - col + n - 1;
        int d2 = row + col;

        if (cols[col] || diag1[d1] || diag2[d2]) {
            continue;
        }

        board[row][col] = 'Q';
        cols[col] = diag1[d1] = diag2[d2] = true;

        solve(row + 1, n, board, cols, diag1, diag2, solutions);

        board[row][col] = '.';
        cols[col] = diag1[d1] = diag2[d2] = false;
    }
}

vector<vector<string>> solveNQueens(int n) {
    vector<vector<string>> solutions;
    vector<string> board(n, string(n, '.'));

    vector<bool> cols(n, false);
    vector<bool> diag1(2 * n - 1, false);
    vector<bool> diag2(2 * n - 1, false);

    solve(0, n, board, cols, diag1, diag2, solutions);
    return solutions;
}

int main() {
    int n;
    cin >> n;

    vector<vector<string>> ans = solveNQueens(n);

    for (const auto& board : ans) {
        for (const string& row : board) {
            cout << row << endl;;
        }
        cout << endl;
    }
}
