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
   
*/

void check(vector<ll> &arr){

}

void solve(){
    ll a,b,x;
    cin>>a>>b>>x;

    int maxi=max(a,b);
    int mini=min(a,b);
    if(maxi==mini ){
        cout<<0<<"\n";
        return;
    }
    // if( maxi<x){
    //     cout<<2<<"\n";
    // }
    if(x==1){
        cout<<maxi-mini<<"\n";
        return;
    }

    int mini_ans=maxi-mini;
    int ans=0;
    while(maxi-mini>0){
        int temp=maxi/x;
        ans++;
        maxi=max(temp,mini);
        mini=min(temp,mini);
        mini_ans=min(mini_ans,maxi-mini+ans);
    }

    cout<<mini_ans<<"\n";
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
