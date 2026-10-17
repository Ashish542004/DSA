#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long k, t;
    if (!(cin >> n >> k >> t)) return 0;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    vector<pair<long long, long long>> intervals(n);

    for (int i = 0; i < n; i++) {
        long long l = max(0LL, a[i]);
        long long r = min(t, a[i] + k);
        if (l < r) {
            intervals.push_back({l, r});
        }
    }
    sort(intervals.begin(), intervals.end());

    vector<pair<long long, long long>> merged;
    for (const auto& iv : intervals) {
        if (!merged.empty() && iv.first <= merged.back().second) {
            merged.back().second = max(merged.back().second, iv.second);
        } else {
            merged.push_back(iv);
        }
    }

    long long ans = 0;
    long long current = 0;

    for (const auto& iv : merged) {
        if (iv.first > current) {
            long long gap = iv.first - current;
            ans += (gap + k - 1) / k; 
        }
        current = iv.second;
    }
    if (current < t) {
        long long gap = t - current;
        ans += (gap + k - 1) / k;
    }

    cout << ans << "\n";

    return 0;
}