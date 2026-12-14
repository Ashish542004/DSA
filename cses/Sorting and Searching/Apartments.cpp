#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m,k;
    cin>>n>>m>>k;
    vector<ll>arr(n);
    vector<ll>brr(m);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cin>>brr[i];
    }
    sort(arr.begin(), arr.end());
    sort(brr.begin(), brr.end());

    int count=0,i=0,j=0;
    while(i<n && j<m){
        if(abs(arr[i]-brr[j])<=k){ //arr[i]-k < brr[j] < arr[i]+k
            count++;
            i++;
            j++;
        }
        else if(brr[j]< arr[i]-k){
            j++;
        }
        else{ //brr[j]> arr[i]+k
            i++;
        }
    }
    
    cout<<count<<"\n";
    
    return 0;
}