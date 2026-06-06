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
    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    unordered_map<ll,ll> mp;
    ll ans=0;
    for(ll i=0;i<n;i++){
        ans+=mp[arr[i]-(i+1)];
        mp[arr[i]-(i+1)]++;
    }
    cout<<ans<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}