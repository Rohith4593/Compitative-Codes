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
    int n,k;
    cin>>n>>k;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    ll s=0;
    for(int i=0;i<n;i++){
        s+=arr[i];
    }

    if((n*k)%2==0 || s%2==1){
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