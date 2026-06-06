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
    
    int n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    map<ll,ll> mp;
    ll maxi=*max_element(arr.begin(),arr.end());
    for(int c=n;c>=1;c--){
        //if(arr[c-1]-c<0) continue;
        mp[arr[c-1]-c]+=arr[c-1];
        //cout<<maxi<<endl;
        maxi=max(maxi,mp[arr[c-1]-c]);
    }
    cout<<maxi;
}

int main(){ 
    solve();
}
