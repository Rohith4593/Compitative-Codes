#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);

    __builtin_popcountll
    
    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:a) cin>>it;

    
    6
    2 4
    3 7
*/


void solve(){
    ll n;
    cin>>n;

    ll ans=LLONG_MAX;
    vector<ll> arr;
    ll f=2;
    for(ll i=3;i<=14;i++){
        f*=i;
        arr.push_back(f);
    }

    for(ll i=0;i<(1ll<<12);i++){
        ll s=0;
        ll cnt=0;
        for(int bit=0;bit<12;bit++){
            if(i&(1<<bit)){
                s+=arr[bit];
                cnt++;
            }
        }

        if(s>n) continue;

        cnt+= __builtin_popcountll(n-s);
        ans=min(ans,cnt);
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
