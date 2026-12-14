#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n;
    cin >> n;

    for (ll k = 1; k <= n; k++) {

        ll total = (k * k) * (k * k - 1) / 2;

        ll attacking = 4 * (k - 1) * (k - 2);

        ll ans = total - attacking;

        cout << ans << "\n";
    }

    return 0;
}


// #include <bits/stdc++.h>
// #define ll long long
// using namespace std;

// int dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
// int dy[] = {1, -1, -2, 2, -2, 2, 1, -1};

// bool isPossible(int i, int j, int n) {
//     return (i >= 0 && j >= 0 && i < n && j < n);
// }

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int n;
//     cin>>n;
//     cout<<0<<"\n"; //for n=1 not possible
//     for(int i=2;i<=n;i++){
//         int ans=0;
//         int total_square=i*i;
//         int total_possible= total_square*(total_square-1);
//         for(int x=0;x<i;x++){
//             for(int y=0;y<i;y++){
//                 for(int k=0;k<8;k++){
//                     int nx=x+dx[k];
//                     int ny=y+dy[k];
//                     if(isPossible(nx,ny,i)){
//                         total_possible--;
//                     }
//                 }
//             }            
            
//         }
//         cout<<total_possible/2<<"\n";

//     }
//     //k is the size of the board
//     // ll total = (k * k) * (k * k - 1) / 2;

//     // ll attacking = 4 * (k - 1) * (k - 2);

//     // ll ans = total - attacking;

    
//     return 0;
// }