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

ll recur(ll n){
    if(n==0) return 0;

    ll ans=0;
    int i=1;
    while(i<=60){
        if(n<(1LL<<(i-1))) break; 
        ans+=i-(i-1)+ans;
        i++;
    }
    return ans+recur(n-(1LL<<(i-2)));
}

void solve(){
    ll n;
    cin>>n;
    cout<<recur(n)<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
