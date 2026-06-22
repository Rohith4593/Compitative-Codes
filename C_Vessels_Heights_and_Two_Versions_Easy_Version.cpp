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
    __builtin_popcountll(n)-> set  bit counts
    rohith venkatachalam selvi harshan
    
*/

void check(vector<ll> &arr){

}

void solve(){
    ll n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    vector<ll> temp(n,0);
    for(int i=0;i<n;i++){
        ll x=0;
        for(int j=1;j<n;j++){
            int idx=(j+i-1+n)%n;
            x=max(x,arr[idx]);
            temp[(i+j)%n]=x;
        }
        ll s=0;
        x=0;
        for(int j=1;j<n;j++){
            int idx=(i-j+n)%n;
            x=max(x,arr[idx]);
            s+=min(x,temp[idx]);
        }

        cout<<s<<" ";
        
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
