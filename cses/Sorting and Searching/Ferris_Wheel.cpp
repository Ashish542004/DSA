#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x;
    cin >> n >> x;

    vector<int> arr(n);

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    int i = 0, j = n - 1;
    int count = 0;

    while(i <= j) {

        if(arr[i] + arr[j] <= x) {
            i++;
            j--;
        }
        else {
            j--;
        }

        count++;
    }

    cout << count << "\n";

    return 0;
}
