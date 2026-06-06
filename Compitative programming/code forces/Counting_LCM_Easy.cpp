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
int mx=1e6+10;
vector<vector<int>> divisor(mx);
void solve(){
    ll n;
    cin>>n;

    ll total=0;
    vector<ll> ans(n+2,0);
    for(int i=1;i<=n;i++){
        ll t=1ll*divisor[i].size()*divisor[i].size();
        for(int j=0;j<divisor[i].size()-1;j++){
            t-=ans[divisor[i][j]];
        }
        ans[i]=t;
        total+=t;
    }
    cout<<n*n-total<<"\n";
   
}

int main(){

    for(int i=1;i<mx;i++){
        for(int j=i;j<mx;j+=i) divisor[j].push_back(i);
    }

    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
