#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll n,k;
    cin>>n>>k;

    vector<ll> arr(k);
    for(auto &it: arr) cin>>it;
    
    sort(arr.begin(),arr.end());

    vector<ll> dis;
    for(int i=0;i<k-1;i++){
        dis.push_back(arr[i+1]-arr[i]-1);
    }
    ll f=arr[0]-1;
    ll l=n-arr[k-1];

    dis.push_back(f+l);
    sort(dis.begin(),dis.end());
    reverse(dis.begin(),dis.end());

    ll total=0;
    ll affect=0;

    // for(auto it:dis) cout<<it<<" ";
    // cout<<endl;

    for(int i=0;i<dis.size();i++){
        ll rem=dis[i]+affect;
        if (rem>0) total+=1;
        rem-=1;
        affect-=4;
        total+=max(0LL,rem-1);
    }
    cout<<n-total<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}