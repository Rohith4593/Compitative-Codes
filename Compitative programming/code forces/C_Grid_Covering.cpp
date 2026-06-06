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
    vector<ll> a(n);
    for(auto it:a) cout<<it<<" ";

    6
    2 4
    3 7
*/


void solve(){
    ll n,m,a,b;
    cin>>n>>m>>a>>b;

    if(gcd(n,a)==1 and gcd(m,b)==1 and (2*lcm(n,m))>=(n*m)){
        cout<<"YES\n";
    }
    else{
        cout<<"NO\n";
    }
}


int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
