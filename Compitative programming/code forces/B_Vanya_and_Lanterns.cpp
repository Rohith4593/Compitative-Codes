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
    ll n,m;
    cin>>n>>m;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    sort(arr.begin(),arr.end());

    ll maxi=2*max(arr[0],m-arr[n-1]);
    for(ll i=0;i<n-1;i++){
        maxi=max(maxi,arr[i+1]-arr[i]);
    }
    cout << fixed << setprecision(10) << maxi / 2.0;
}

int main(){
   
    solve();
    
}
