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
    for(int i=2;i*i<=n;i++){
        if(!primes[i]) continue;
        for(int j=i*2;j<n;j+=i){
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
    ll n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll xr=0;
    for(auto it:arr){
        xr^=it;
    }

    if(xr==0){
        cout<<"YES\n";
        return;
    }

    ll temp=0;
    int c=0;
    for(auto it:arr){
        temp^=it;
        if(temp==xr){
            c+=1;
            temp=0;
        }
    }
    if(c>2){
        cout<<"YES\n";
        return;
    }
    cout<<"NO\n";
    return;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
