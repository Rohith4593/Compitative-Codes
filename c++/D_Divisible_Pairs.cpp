#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll n,x,y;
    cin>>n>>x>>y;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    unordered_map<ll,ll> mp;
    mp.reserve(n);
    mp.max_load_factor(0.25);

    ll ans=0;

    for(int i=0;i<n;i++){
        ll l = arr[i] % x;
        ll m = arr[i] % y;

        ll a = (x - l) % x;
        ll b = (y+m)%y;  // ⚠️ important correction

        // combine into single key
        ll need = (a << 32) | b;
        ll curr = (l << 32) | m;

        ans += mp[need];
        mp[curr]++;
    }

    cout<<ans<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--) solve();
}