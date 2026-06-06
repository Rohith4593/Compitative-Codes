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
    ll p,q;
    cin>>p>>q;

    for(ll n=1;n<1e5;n++){
        ll val=(p + 2*q -n);
        if(val<0 || val%(2*n +1)!=0) continue;
        ll m=val/(2*n + 1);
        if(m<n) break;
        ll q_max=n*(n+1) + (m-n) * n;
        if(q>q_max) continue;
        cout<<n<<" "<<m<<endl;
        return;
    }
    cout<<-1<<endl;

           
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
