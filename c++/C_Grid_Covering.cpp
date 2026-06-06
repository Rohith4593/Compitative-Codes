#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// for(auto &it:arr) cin>>it;
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;
void solve(){
    ll n,m,a,b;
    cin>>n>>m>>a>>b;

    n=max(n,a);
    m=max(m,b);
    a=min(n,a);
    b=min(m,b);
    
    while(a>1 ){
        a=n%a;
    
    while(b>1){
        b=m%b;
    }
    if(a==1 && b==1){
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