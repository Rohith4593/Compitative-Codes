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

void solve(){
    ll n,m,k;
    cin>>n>>m>>k;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;


    vector<ll> seg;
    for(ll i=1;i<n;i++){
        seg.push_back(arr[i]-arr[i-1]-1);
    }

    sort(seg.begin(),seg.end());

    ll ans=n;
    for(int i=0;i<n-k;i++){
        ans+=seg[i];
    }

    cout<<ans<<endl;
   
    
}

int main(){
    
    solve();
   
}
