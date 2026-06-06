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
    for(auto it:a) cin>>it;

    
    6
    2 4
    3 7

*/

void solve(){
    int n;
    cin>>n;
    vector<ll> a(n);
    for(auto &it:a) cin>>it;

    ll s=0;
    for(int i=0;i<n;i++){
        if(a[i]==100){
            cout<<"Yes\n";
            return;
        }
    }
    cout<<"No\n";
    
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
