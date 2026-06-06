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
    ll n,m;
    cin>>n>>m;

    vector<ll> a(n);
    vector<ll> b(m);

    for(auto &it:a) cin>>it;
    for(auto &it:b) cin>>it;

    ll g=0;
    for(int i=1;i<n;i++){
        g=gcd(g,a[i]-a[0]);
    }

    for(int i=0;i<m;i++){
        cout<<gcd(g,a[0]+b[i])<<" ";
    }
    
}

int main(){
    
    solve();
    
}
