#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;
void solve(){
    ll n,k;
    cin>>n>>k;
    ll ans=1;
    ll MOD=1e9 + 7;
    for(int i=0;i<k;i++){
        ans=(ans*n)%MOD;
    }
    cout<<ans%MOD<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}