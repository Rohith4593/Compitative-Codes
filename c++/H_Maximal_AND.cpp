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

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    map<ll,ll> mp;
    for(int i=0;i<=30;i++){
        ll bit=(1L<<i);
        ll c=0;
        for(auto val:arr){
            if((val&bit)==0) c++;
        }
        mp[bit]=c;
        //cout<<bit<<" "<<c<<endl;
    }

    ll ans=0;
    for(int i=30;i>=0;i--){
        ll bit=(1L<<i);
        if(mp[bit]<=k){
            k-=mp[bit];
            ans+=bit;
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