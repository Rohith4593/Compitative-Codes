#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;
void solve(){
    int n;
    cin>>n;
    vector<pair<ll,ll>> arr(n);
    for(int i=1;i<=n;i++){
        cin>>arr[i-1].first;
        arr[i-1].second=i;
    }

    sort(arr.begin(),arr.end());

    ll ans=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[j].first*arr[i].first>2*n) break;
            else if(arr[j].first*arr[i].first==arr[i].second+arr[j].second) ans++;
        }
    }
    cout<<ans<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}