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

    sort(arr.begin(),arr.end());
    int mid=(arr[0]+arr[n-1])/2;

    cout<<max(abs(arr[0]-mid),abs(arr[n-1]-mid))<<endl;

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
