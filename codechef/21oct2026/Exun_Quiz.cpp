
// #include <bits/stdc++.h>
// using namespace std;

// #define ll long long

// const int INF = 1e9;

// int solve(int n, int s, int marks, int index, int attempted) {
//     // All questions have been processed
//     if (index == n) {
//         if (marks == s) {
//             return attempted;
//         }
//         return INF;
//     }

//     // Choice 1: Answer correctly (+4), attempted increases
//     int correct = solve(n, s, marks + 4, index + 1, attempted + 1);

//     // Choice 2: Answer incorrectly (-1), attempted increases
//     int wrong = solve(n, s, marks - 1, index + 1, attempted + 1);

//     // Choice 3: Skip the question, attempted stays the same
//     int skip = solve(n, s, marks, index + 1, attempted);

//     return min({correct, wrong, skip});
// }

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int t;
//     cin >> t;

//     while (t--) {
//         int n, s;
//         cin >> n >> s;

//         int ans = solve(n, s, 0, 0, 0);

//         if (ans == INF) {
//             cout << -1 << '\n';
//         } else {
//             cout << ans << '\n';
//         }
//     }

//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long n, s;
        cin >> n >> s;

        long long ans = -1;
        for (long long c = 0; c <= n; c++) {
            long long w = 4 * c - s;

            if (w >= 0 && c + w <= n) {
                ans = c + w;
                break;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
