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
    
    int n,m;
    cin>>n>>m;

    if(n%2==0 and m%2==0){
        cout<<"YES\n";
    }
    else if((n-1)%2==0 and m%2==0){
        cout<<"YES\n";
    }
    else if(n%2==0 and (m-1)%2==0){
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
