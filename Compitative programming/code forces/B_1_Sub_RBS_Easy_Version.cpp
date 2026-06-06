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

    string s;
    cin>>s;

    vector<int> nx(n+1,n+1);
    vector<int> cnt(n+1,0);

    for(int i=n-1;i>=0;i--){
        if(s[i]=='(') nx[i]=i;
        else nx[i]=nx[i+1];
        if(s[i]=='(') cnt[i]+=1;
        cnt[i]+=cnt[i+1];
    }

    ll ans=-1;
    for(int i=0;i<n;i++){
        if(s[i]==')' and nx[i]<=n){
            int re=nx[i]-i;
            if(cnt[nx[i]+1]>=re){
                ans=max(ans,n-2*re);
            }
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
