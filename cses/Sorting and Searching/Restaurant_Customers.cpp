#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>arrival(n);
    vector<int>departure(n);
    for(int i=0;i<n;i++){
        cin>>arrival[i];
        cin>>departure[i];
    }
    sort(arrival.begin(),arrival.end());
    sort(departure.begin(), departure.end());
    int maxi=INT_MIN;
    int i=0,j=0,cnt=0;
    while(i<n && j<n){
        if(arrival[i]<departure[j]){
            cnt++;
            maxi=max(maxi,cnt);
            i++;
        }
        else{
            cnt--;
            j++;
        }

    }
    cout<<maxi<<endl;
    return 0;
}