//bfs
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
int dy[] = {1, -1, -2, 2, -2, 2, 1, -1};

bool isPossible(int i, int j, int n) {
    return (i >= 0 && j >= 0 && i < n && j < n);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<vector<int>>arr(n, vector<int>(n,-1));
    queue<pair<int,int>>q;
    q.push({0,0});
    arr[0][0]=0;

    while(!q.empty()){
        auto[x,y]=q.front();
        q.pop();
        for(int k=0;k<8;k++){
            int nx=x+dx[k];
            int ny=y+dy[k];

            if(isPossible(nx,ny,n) && arr[nx][ny]==-1){
                arr[nx][ny]=arr[x][y]+1;
                q.push({nx,ny});
            }
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }


    
    return 0;
}

// //dfs gives tle
// #include <bits/stdc++.h>
// #define ll long long
// using namespace std;

// int dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
// int dy[] = {1, -1, -2, 2, -2, 2, 1, -1};

// bool isPossible(int i, int j, int n) {
//     return (i >= 0 && j >= 0 && i < n && j < n);
// }

// int solve(int i, int j, int n, vector<vector<int>>& vis) {

//     // Base case
//     if (i == 0 && j == 0)
//         return 0;

//     // Mark current cell
//     vis[i][j] = 1;

//     int ans = INT_MAX;

//     for (int k = 0; k < 8; k++) {

//         int nx = i + dx[k];
//         int ny = j + dy[k];

//         if (isPossible(nx, ny, n) && !vis[nx][ny]) {

//             int steps = solve(nx, ny, n, vis)+1;

//             if (steps != INT_MAX) {
//                 ans = min(ans, steps);
//             }
//         }
//     }

//     // Backtracking
//     vis[i][j] = 0;

//     return ans;
// }

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int n;
//     cin >> n;

//     vector<vector<int>> arr(n, vector<int>(n, -1));

//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {

//             vector<vector<int>> vis(n, vector<int>(n, 0));

//             arr[i][j] = solve(i, j, n, vis);
            
//             if (arr[i][j] == INT_MAX)
//                 arr[i][j] = -1;
//         }
//     }

//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cout << arr[i][j] << " ";
//         }
//         cout << "\n";
//     }

//     return 0;
// }
