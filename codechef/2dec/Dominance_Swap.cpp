// #include <bits/stdc++.h>
// #define ll long long
// using namespace std;

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int t;
//     cin >> t;
    
//     while (t--) {
//         int n,x,y;
//         cin>>n>>x>>y;
//         vector<int>ai(n+1);
//         vector<int>bi(n+1);
//         int ans=0;
//         for(int i=1;i<=n;i++ ){
//             cin>>ai[i];
//         }
//         for(int i=1;i<=n;i++ ){
//             cin>>bi[i];
//         }
//         for(int i=1;i<=n;i++){
//             for(int j=i+1;j<=n;j++){
//                 if(i==x || i== y || j==x || j==y){
//                     if(bi[i]<bi[j]){
//                         ans+= (ai[j]*bi[j]);
//                     }
//                     else 
//                         ans+= (ai[i]*bi[i]);
//                 }
//             }
//         }
//         cout<<ans<<endl;
//     }
    
//     return 0;
// }

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--) {
        int n, x, y;
        cin >> n >> x >> y;

        vector<ll> a(n+1), b(n+1);

        for(int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        for(int i = 1; i <= n; i++) {
            cin >> b[i];
        }

        ll ans = a[x] * a[y];

        ll l = min(b[x], b[y]);
        ll r = max(b[x], b[y]);

        for(int i = 1; i <= n; i++) {

            if(i == x || i == y) {
                continue;
            }

            if(b[i] > l && b[i] < r) {
                ans += a[i] * (a[x] + a[y]);
            }
        }

        cout << ans << '\n';
    }

    return 0;
}