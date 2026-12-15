
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<ll> arr(n);

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    sort(arr.begin(), arr.end());

    // Find median
    ll candidate = arr[n / 2];

    ll ans = 0;

    for(int i = 0; i < n; i++) {
        ans += abs(arr[i] - candidate);
    }

    cout << ans << "\n";

    return 0;
}

