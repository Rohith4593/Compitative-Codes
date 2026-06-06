#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);

    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto it:a) cin>>it;

    
    6
    2 4
    3 7

*/
ll zeros(ll n){
    if(n<3){
        return 1;
    }
    return 1LL + (n-3)/4 + 1;
}

ll ones(ll n){
    if(n<1){
        return 0;
    }
    return (n-1)/4 + 1;
}

void solve(){
    ll n,x;
    cin>>n>>x;

    ll t0=zeros(n) % 998244353;
    ll t1=ones(n) % 998244353;

    ll l0=zeros(x-1) % 998244353;
    ll l1=ones(x-1) % 998244353;
    ll MOD=998244353;
     ll ans = (l0 * ((t0 - l0 + MOD) % MOD)) % MOD;
    ans = (ans + (l1 * ((t1 - l1 + MOD) % MOD)) % MOD) % MOD;
    
    cout<<ans % 998244353<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
