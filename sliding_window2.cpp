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
    ll n,a,b;
    cin>>n>>a>>b;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    vector<ll> prefix(n+1,0);
    for(int i=0;i<n;i++){
        prefix[i+1]=arr[i]+prefix[i];
    }

    deque<ll> maxi;
    for(int i=a;i<b;i++){
        while(maxi.size() and maxi.back()<prefix[i]){
            maxi.pop_back();
        }
        maxi.push_back(prefix[i]);
    }

    ll ans=LLONG_MIN;
    for(int i=0;i<n-a+1;i++){
        if(b+i<=n){
            while(maxi.size() and maxi.back()<prefix[b+i]){
                maxi.pop_back();
            }
            maxi.push_back(prefix[b+i]);
        }
        ans=max(ans,maxi[0]-prefix[i]);
        if(prefix[a+i]==maxi[0]){
            maxi.pop_front();
        }
    }
    cout<<ans<<endl;

}

int main(){

    solve();
    
}
