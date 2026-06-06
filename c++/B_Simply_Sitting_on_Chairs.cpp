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
    ll n;
    cin>>n;vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    vector<ll> vis(n,0);
    ll maxi=0,curr=0;
    for(int i=0;i<n;i++){
        if(arr[i]<=(i+1))maxi++;
    }
    cout<<maxi<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}