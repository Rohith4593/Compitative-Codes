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
   
    vector<ll> arr(7);
    for(auto &it:arr) cin>>it;
    sort(arr.begin(),arr.end());
    ll s=0;
    for(int i=0;i<6;i++){
        s+=(-arr[i]);
        // cout<<s<<" ";
    }
    s+=arr[6];
    cout<<s<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}