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
    ll val;
    cin>>val;

    ll a=1,b=val;
    for(ll i=2;i*i<=val;i++){
        if(val%i==0){
            if(i==val/i or lcm(i,val/i)!=val) continue;
            a=i;
            b=val/i;
        }
    }
    cout<<a<<" "<<b;
    
}

int main(){
    
    solve();
}
