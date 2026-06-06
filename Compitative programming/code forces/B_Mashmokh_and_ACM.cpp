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
vector<vector<int>> factors(2001);
vector<vector<int>> dp(2001,vector<int>(2001,-1));
ll Mod=1000000007;

ll recur(int curr,int k){
    if(k==0){
        return 1;
    }

    if(dp[curr][k]!=-1){
        return dp[curr][k];
    }

    ll ans=0;
    for(auto it:factors[curr]){
        ans=(ans+recur(it,k-1))%Mod;
    }
    dp[curr][k]=ans;
    return ans%Mod;
}

void solve(){
    int n,k;
    cin>>n>>k;
    
    ll ans=0;
    for(int i=1;i<=n;i++){
        ans=(ans+recur(i,k-1))%Mod;
    }
    cout<<ans%Mod;
    
}

int main(){
    
    for(int i=1;i<2001;i++){
        for(int j=1;j*j<=i;j++){
            if(i%j==0){
                factors[i].push_back(j);
                if(i/j!=j){
                    factors[i].push_back(i/j);
                }
            }
        }
    }
    solve();
}
