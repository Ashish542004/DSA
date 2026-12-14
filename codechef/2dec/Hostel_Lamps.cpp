#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin>>n;
        vector<int>bit(n+1,0);
        for(int i=1;i<=n;i++){
            
            for(int j=i;j<=n;j+=i){
                bit[j]^=1;
            }
            if(bit[i]==1 && i+1<=n){
                bit[i+1]^=1;
            }
        }
        int count=0;
        for(int i=1;i<=n;i++){
            if(bit[i]&1) count++;

        }
        cout<<count<<endl;

    }
    
    return 0;
}