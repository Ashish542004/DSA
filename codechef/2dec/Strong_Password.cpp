// #include <bits/stdc++.h>
// #define ll long long
// using namespace std;

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int t;
//     cin >> t;
    
//     while (t--) {
//         int n;
//         cin>>n;
//         string s;
//         cin>>s;
//         int ans=0;
//         int count=1;
//         for(int i=1;i<n;i++){
//             if(s[i]==s[i-1]){
//                 count++;

//             }
//             if(count==3){
//                 ans++;
//                 s[i]= '$';
//                 count=1;
//             }

//         }
//         cout<<ans<<endl;
//     }
    
//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int ans = 0;
        int cnt = 1;

        for(int i = 1; i < n; i++) {

            if(s[i] == s[i-1]) {
                cnt++;
            }
            else {
                ans += cnt / 3;
                cnt = 1;
            }
        }

        ans += cnt / 3;

        cout << ans << '\n';
    }

    return 0;
}