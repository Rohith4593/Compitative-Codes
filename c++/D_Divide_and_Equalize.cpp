#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// for(auto &it:arr) cin>>it;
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

    map<ll,ll> mp;
    for(ll i=0;i<n;i++){
        ll val=arr[i];
        for(ll j=2;j*j<=val;j++){
            while(val%j==0){
                mp[j]++;
                val/=j;
            }
        }
        if(val>1){
            mp[val]++;
        }
    }
    for(auto it:mp){
        // cout<<it.first<<" "<<it.second<<endl;
        if(it.second%n!=0){
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}