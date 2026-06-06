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

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    vector<ll> ans(n,0);
    ans[0]=arr[0];
    cout<<ans[0]<<" ";
    int maxi=ans[0];

    ll prefix=ans[0];
    for(int i=1;i<n;i++){
        prefix+=arr[i];

       
        ans[i]=min(ans[i-1],arr[i]+max(((prefix-(arr[i]*(i+1)))/(i+1)),0LL));
            //cout<<ans[i]<<" "<<((prefix-(arr[i]*(i+1)))/(i+1))<<endl;
        //maxi=max(maxi,ans[i]);
        cout<<ans[i]<<" ";
    }
    cout<<"\n";

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
