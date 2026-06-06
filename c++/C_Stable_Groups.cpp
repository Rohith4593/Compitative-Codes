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

int main(){
    ll n,x,l;
    cin>>n>>x>>l;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    sort(arr.begin(),arr.end());
    vector<ll> temp;
    for(ll i=0;i<n-1;i++){
        if(arr[i+1]-arr[i]>l)temp.push_back(arr[i+1]-arr[i]);
    }

    sort(temp.begin(),temp.end());
    ll le=temp.size();
    ll ans=le;
    for(ll i=0;i<le;i++){
        ll need=temp[i]/l;
        if (need<=x){
            x-=need;
            ans-=1;
        }
    }
    cout<<ans+1;
    
}