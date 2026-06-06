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
    ll n,k;
    cin>>n>>k;
    
    ll ans;
    for(ll i=1;i*i<=n;i++){
        if(n%i==0){
            ll val=n/i;
            if(val<=k){
                cout<<i<<endl;
                return;
            }
            if(i<=k){
                ans=val;
            }
        }
    }
    cout<<ans;
    cout<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}