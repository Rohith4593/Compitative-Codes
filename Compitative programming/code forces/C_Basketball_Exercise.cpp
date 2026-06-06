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

void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    vector<int> b(n);

    for(auto &it:a) cin>>it;
    for(auto &it:b) cin>>it;


    long long dp1[n],dp2[n];
    dp1[0]=a[0];
    dp2[0]=b[0];

    for(int i=1;i<n;i++){
        dp1[i]=max(dp1[i-1],dp2[i-1]+a[i]);
        dp2[i]=max(dp2[i-1],dp1[i-1]+b[i]);
    }

    cout<<max(dp1[n-1],dp2[n-1])<<endl;
}

int main(){
   
    solve();
}
