#include<bits/stdc++.h>
using namespace std;
#define ll long long

void pval(ll val){cout<<val<<endl;}

void parr(vector<ll> &arr){
    cout<<"[ ";
    for(auto it:arr){
        cout<<it<<" , ";
    }
    cout<<"]"<<endl;
}

vector<ll> primes;
void prime(ll n){
    primes.resize(n+1,1);

    primes[0]=primes[1]=0;
    for(ll i=2;i*i<=n;i++){
        if(!primes[i]) continue;
        for(ll j=i*2;j<n;j+=i){
            primes[j]=0;
        }
    }
}

/* 
    // for rough use
    


    
    __builtin_popcountll(n) -> set bit counts
    rohith venkatachalam selvi harshan
    https://atcoder.jp/contests/practice/tasks/practice_1
    
    https://codeforces.com/problemset/problem/1934/C
    past contest problem - d 
    
    past contest codechef - c
    cp31 -2

    
    AB -1
    c -2
    d

    acb 
    d -2

    acdb
    e



    
*/

int recur(vector<ll> &arr,int n){
   


    vector<vector<int>> dp(n+1,vector<int>(2,0));
    for(int idx=n-1;idx>=0;idx--){

            
            int a=INT_MAX,b=arr[idx]+dp[idx+1][0];
            if(idx+1<n){
                a=arr[idx]+arr[idx+1]+dp[idx+2][0];
            }
            dp[idx][1]=min(a,b);

            int c=INT_MAX,d=dp[idx+1][1];
            if(idx+1<arr.size()){
                c=dp[idx+2][1];
            }
            dp[idx][0]=min(c,d);
            
        }
    return dp[0][1];   
    
}

void solve(){
    ll n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    map<pair<int,int>,int> dp;
    cout<<recur(arr,n)<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
