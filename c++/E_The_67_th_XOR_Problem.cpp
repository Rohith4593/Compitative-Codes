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
    int n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    ll x=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            x=max(x,arr[i]^arr[j]);
        }
    }
    cout<<x<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}