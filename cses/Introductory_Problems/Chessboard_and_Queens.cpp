#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool isSafe(vector<vector<char>>& arr, int row, int col) {

    // Check whether the cell is blocked
    if (arr[row][col] == '*')
        return false;

    // Check column
    for (int i = 0; i < row; i++) {
        if (arr[i][col] == 'Q')
            return false;
    }

    // Check left diagonal
    int i = row, j = col;

    while (i >= 0 && j >= 0) {
        if (arr[i][j] == 'Q')
            return false;

        i--;
        j--;
    }

    // Check right diagonal
    i = row;
    j = col;

    while (i >= 0 && j < 8) {
        if (arr[i][j] == 'Q')
            return false;

        i--;
        j++;
    }

    return true;
}

int solve(vector<vector<char>>& arr, int row) {

    // Base case: all 8 queens placed
    if (row == 8)
        return 1;

    int ans = 0;

    // Try placing queen in every column
    for (int col = 0; col < 8; col++) {

        if (isSafe(arr, row, col)) {

            // Place queen
            arr[row][col] = 'Q';

            ans += solve(arr, row + 1);

            // Backtrack
            arr[row][col] = '.';
        }
    }

    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<vector<char>> arr(8, vector<char>(8));

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            cin >> arr[i][j];
        }
    }

    cout << solve(arr, 0) << "\n";

    return 0;
}
