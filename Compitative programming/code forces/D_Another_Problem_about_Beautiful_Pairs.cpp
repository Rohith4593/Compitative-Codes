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

void check(vector<ll> &arr){

}

void solve(){
    ll n;
    cin>>n;

    vector<ll> a(n);
    for(auto &it:a) cin>>it;

    int ans=0;
    for(int j=0;j<n;j++){
        for(int d=a[j];d<=min(1ll*n,1ll*a[j]*a[j]);d+=a[j]){
            int i=j+d;
            if(i<n and a[i]*a[j]==d) ans++;
            int k=j-d;
            if(k>=0 and a[k]*a[j]==d and a[k]!=a[j]) ans++;
        }
    }
    cout<<ans<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
