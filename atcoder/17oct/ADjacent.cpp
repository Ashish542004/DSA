#include <bits/stdc++.h>
using namespace std;

bool isPossible(int x, int y) {
    return (x >= 0 && x < 2 && y >= 0 && y < 2);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<vector<char>> arr(2, vector<char>(2));
    int row = -1, column = -1;

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> arr[i][j];
            if (arr[i][j] == 'A') {
                row = i;
                column = j;
            }
        }
    }

    int dx[] = {0, 0, 1, -1};
    int dy[] = {-1, 1, 0, 0};
    bool found = false;

    for (int k = 0; k < 4; k++) {
        int nx = row + dx[k];
        int ny = column + dy[k];

        if (isPossible(nx, ny) && arr[nx][ny] == 'D') {
            found = true;
            break;
        }
    }

    if (found) cout << "Yes\n";
    else cout << "No\n";

    return 0;
}