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

*/

void check(vector<ll> &arr){

}

void solve(){
    ll n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll maxi=0;
    ll mini=INT_MIN;
    for(int i=0;i<n;i++){

        if(i-1>=0 and arr[i-1]>arr[i]){
            maxi=max(maxi,arr[i-1]-arr[i]);
        }
    }

    ll flag=true;
    for(int i=0;i<n;i++){
        if(i-1>=0 and arr[i-1]>arr[i]){
            arr[i]+=maxi;
            if(arr[i-1]>arr[i]){
                flag=false;
                break;
            }
        }
    }

    if(flag){
        cout<<"YES\n";
    }
    else{
        cout<<"NO\n";
    }
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
