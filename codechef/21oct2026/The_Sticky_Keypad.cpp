// #include <bits/stdc++.h>
// #define ll long long
// using namespace std;

// bool solve(ll count, ll d){
//     while(count>0){
//         int digit=count%10;
//             if(digit==d) return false;
//         count/=10;

//     }
//     return true;
// }
// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int t;
//     cin >> t;
    
//     while (t--) {
//         ll n,d;
//         cin>>n>>d;
//         ll count=n;
//         while(true){
//             if(solve(count,d)) {
//                 cout<<count<<"\n";
//                 break;
//             }
//             else count++;

//         }
//     }
    
//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

string solve(string s, int d) {
    while (true) {
        int idx = -1;
        for (int i = 0; i < s.length(); ++i) {
            if (s[i] - '0' == d) {
                idx = i;
                break;
            }
        }

        // If no forbidden digit is found, s is already valid
        if (idx == -1) return s;

        // Try to increment a digit at or to the left of 'idx'
        int j = idx;
        while (j >= 0) {
            int val = (s[j] - '0') + 1;
            while (val == d && val <= 9) {
                val++;
            }
            if (val <= 9) {
                s[j] = '0' + val;
                // Fill all digits to the right with the smallest valid digit
                int smallest = (d == 0 ? 1 : 0);
                for (int k = j + 1; k < s.length(); ++k) {
                    s[k] = '0' + smallest;
                }
                break;
            } else {
                j--;
            }
        }

        // If we need a carry beyond the leftmost digit (e.g., 99 with D=9)
        if (j < 0) {
            char first_digit = (d == 1 ? '2' : '1');
            int smallest = (d == 0 ? 1 : 0);
            string new_s = string(1, first_digit);
            for (int k = 0; k < s.length(); ++k) {
                new_s += to_string(smallest);
            }
            s = new_s;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        string n_str;
        int d;
        cin >> n_str >> d;
        cout << solve(n_str, d) << '\n';
    }

    return 0;
}