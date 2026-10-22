
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        ll m;
        cin >> n >> m;

        vector<ll> arr(n);

        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        sort(arr.begin(), arr.end());

        ll sum = 0;
        int count = 0;

        for (int i = 0; i < n; i++) {
            ll newSum = sum + arr[i];
            ll handshakes = newSum * (newSum - 1) / 2;

            if (handshakes <= m) {
                sum = newSum;
                count++;
            } else {
                break;
            }
        }

        cout << count << '\n';
    }

    return 0;
}
