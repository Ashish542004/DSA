#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;
    vector<ll>arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];

    ll curr_sum=0;
    ll maxi=INT_MIN;
    for(int i=0;i<n;i++){
        curr_sum+=arr[i];
        maxi=max(maxi, curr_sum);

        if(curr_sum<0){
            curr_sum=0;
        }
    }
    cout<<maxi<<endl;
    
    
    
    return 0;
}