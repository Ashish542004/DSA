#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<string> candidate(n);
    vector<int> votes(n, 0);

    for (int i = 0; i < n; i++) {
        cin >> candidate[i];
    }

    for (int j = 0; j < m; j++) {
        string t;
        cin >> t;

        int exact_match = -1;
        int diff1_count = 0;
        int diff1_idx = -1;

        for (int i = 0; i < n; i++) {
            if (candidate[i] == t) {
                exact_match = i;
                break;
            }

            if (candidate[i].size() == t.size()) {
                int diff = 0;
                for (size_t k = 0; k < t.size(); k++) {
                    if (candidate[i][k] != t[k]) {
                        diff++;
                        if (diff > 1) break;
                    }
                }
                if (diff == 1) {
                    diff1_count++;
                    diff1_idx = i;
                }
            }
        }

        if (exact_match != -1) {
            votes[exact_match]++;
        } else if (diff1_count == 1) {
            votes[diff1_idx]++;
        }
    }

    for (int i = 0; i < n; i++) {
        cout << votes[i] << "\n";
    }

    return 0;
}