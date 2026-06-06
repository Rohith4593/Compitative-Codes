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
    vector<ll> arr(n);
    for(auto it:a) cin>>it;

    
    6
    2 4
    3 7

*/
ll recur(int idx, int n ,vector<ll> &arr, vector<ll> &dp){
    if(idx==n){
        return 0;
    }
    if(idx>n){
        return INT_MAX;
    }

    if(dp[idx]!=-1){
        return dp[idx];
    }

    int take = recur(idx+arr[idx]+1,n,arr,dp);
    int not_take = 1+recur(idx+1,n,arr,dp);
    return dp[idx]=min(take,not_take);
}

void solve(){
    
    ll n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    vector<ll> dp(n+1,-1);
    cout<<1LL*recur(0,n,arr,dp)<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
