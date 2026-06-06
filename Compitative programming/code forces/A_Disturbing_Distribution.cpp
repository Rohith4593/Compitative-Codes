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
    vector<ll> arr(n);
    for(auto &it:a) cin>>it;

    
    6
    2 4
    3 7

*/

void solve(){
    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    
    ll total=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=1){
            total+=arr[i];
        }
    }

    if(arr[n-1]==1){
        total+=1;
    }
    cout<<total<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
