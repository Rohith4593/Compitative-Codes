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
    ll n,a,b;
    cin>>n>>a>>b;

    if(a==1){
        if((n-1)%b==0){
            cout<<"Yes\n";
        }
        else{
            cout<<"No\n";
        }
    }
    else{
        ll t=1;
        int flag=0;
        while(t<=n){
            if(t%b==n%b){
                flag=1;
                break;
            }
            t*=a;
        }
        if(flag) cout<<"Yes\n";
        else cout<<"No\n";
    }

    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
