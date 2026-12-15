#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;
    int target;
    cin>>target;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    map<int,int>mp;
    int flag=0;
    for(int i=0;i<n;i++){
        int complement=target-arr[i];
        if(mp.count(complement)){
            cout<< i+1<<" "<<mp[complement]<<"\n";
            flag=1;
            break;


        }
        else{
            mp[arr[i]]=i+1;
        }
    }
    if(flag==0)
    cout<<"IMPOSSIBLE"<<"\n";
    
    return 0;
}