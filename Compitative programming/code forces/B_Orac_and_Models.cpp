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
    vector<ll> dp(n+1,1);

    for(int i=2;i<=n;i++){
        for(int j=1;j*j<=i;j++){
            if(i%j!=0) continue;

            if(arr[i-1]>arr[j-1]) dp[i]=max(dp[i],dp[j]+1);

            int k=i/j;
            if(arr[i-1]>arr[k-1]) dp[i]=max(dp[i],dp[k]+1);
        }
    }
    cout<<*max_element(dp.begin(),dp.end())<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
