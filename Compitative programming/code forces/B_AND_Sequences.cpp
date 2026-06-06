#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);

    ll n;
    cin>>n;
    vector<ll> a(n);
    for(auto it:a) cout<<it<<" ";

    6
    2 4
    3 7

    combination of odd even does not work
    if all the values are same we need ro find factorial

    if all distinct :
        return 0;
    
        

    the first and last value should be same
    if all the values aree odd

*/

int N = 200002;
vector<ll> fact(N,1);
ll MOD=1e9+7;

void solve(){
    int n;
    cin>>n;
    
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll x=arr[0];
    for(int i=0;i<n;i++){
        x&=arr[i];
    }

    ll k=count(arr.begin(),arr.end(),x);
    if(k<=1){
        cout<<0<<endl;
        return;
    }

    cout<< (1LL * k * (k-1) % MOD * fact[n-2])%MOD;
    cout<<endl;
    
}

int main(){
    int t;
    cin>>t;

    for(int i=1;i<N;i++){
        fact[i]=(fact[i-1]*i)%MOD;
    }

    while(t--){
        solve();
    }
}
