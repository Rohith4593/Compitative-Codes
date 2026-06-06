#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);


*/

void solve(){
    int n,m;
    cin>>n>>m;

    vector<ll> a(n);
    for(auto &it:a) cin>>it;

    int i=0;
    while(i<n){
        int c=0;
        int cur=a[i];
        while(i<n && cur==a[i]){
            i++;
            c++;
        }
        if(c>=m){
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";

    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
