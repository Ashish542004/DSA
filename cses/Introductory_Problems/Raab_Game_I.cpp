// #include <bits/stdc++.h>
// using namespace std;
// #define ll long long

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int t;
//     cin >> t;
    
//     while (t--) {
//         int n,a,b;
//         cin>>n>>a>>b;
//         int draw=n-a-b;

//         if((a+b)>n){
//             cout<<"NO"<<endl;
//             continue;
//         }
//         //one player cannot win all the games
//         if((a==0 || b==0) && ((a+b)!=0)){
//             cout<<"NO"<< endl;
//             continue;
//         }
//         cout << "YES" << endl;
//         //prints turns of first player : (1...n)
//         for (int i = 1; i <= n; i++) cout << i << " ";
//         cout << endl;

//         // print turns of second player: a+1,a+2,..a+b,1,2,...a,a+b+1...n
//         for (int i = a + 1; i <= a + b; i++) cout << i << " ";
//         for (int i = 1; i <= a; i++) cout << i << " ";
//         for (int i = a + b + 1; i <= n; i++) cout << i << " ";
//         cout << endl;

    
//     }
//     return 0;
// }

//monu code
#include <bits/stdc++.h>
#define int long long
#define vi vector<int>
#define takeinput(arr, n) for(int i=0; i<n; i++) {cin>>arr[i];} 
#define printarr(arr) for(auto it: arr) cout<<it<<(char)32; cout<<endl; 
 
using namespace std;
 
void solve() {
    int n, a, b;
    cin>>n>>a>>b;
    vector<int> arr, brr;
    for(int i=1; i<=n; i++){
        arr.push_back(i);
        brr.push_back(i);
    }
    bool flag = false;
    if(a>b){
        swap(a, b);
        flag = true;
    }
    int temp = n - a - b;
    int ap = 0, bp = 0;
    while(temp > 0){
        ap++;
        bp++;
        temp--;
    }
    temp = a;
    int i = n-1;
    while(temp--){
        swap(arr[ap++], arr[i--]);
        bp++;
    }
    temp = b;
    sort(arr.begin()+ap, arr.end());
    for(int i=0; i<n; i++){
        if(arr[i] > brr[i])
            a--;
        else if(arr[i] < brr[i])
            b--;
    }
    if(a==0 && b==0){
        cout<<"YES"<<endl;
        if(!flag){
            printarr(arr);
            printarr(brr);
        }
        else{
            printarr(brr);
            printarr(arr);
        }
    }
    else{
        cout<<"NO"<<endl;
    }
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int test_cases = 1;
    cin >> test_cases;
    
    while (test_cases--) {
        solve();
    }
    
    return 0;
}