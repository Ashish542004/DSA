#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin>>n;

    vector<pair<int,int>>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i].first>>arr[i].second;
    }

    //sort according to the finishing time
    sort(arr.begin(), arr.end(), [](auto&a , auto&b){
        return a.second<b.second;
    });

    int movie_end=0;
    int cnt=0;
    int maxi=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i].first>=movie_end){
            cnt++;
            maxi=max(maxi,cnt);
            movie_end=arr[i].second;
        }
    }

    cout<<cnt<<"\n";
    
    return 0;
}