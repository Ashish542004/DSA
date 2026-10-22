#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool check(ll K, ll N) {
    __int128 val = (__int128)K * K * K + 5 * (__int128)K;
    return val <= 6 * (__int128)N;
}

void solve() {
    ll n;
    cin >> n;
    
    ll low = 1, high = 2000005; // N up to 10^18
    ll ans = 1;
    
    while (low <= high) {
        ll mid = low + (high - low) / 2;
        if (check(mid, n)) {
            ans = mid;       
            low = mid + 1;
        } else {
            high = mid - 1;  
        }
    }
    
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}