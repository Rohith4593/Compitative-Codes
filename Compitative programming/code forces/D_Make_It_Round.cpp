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

*/

void solve(){
    ll n,k;
    cin>>n>>k;

    ll val=n;
    int a=0;
    while(n%2==0){
        a++;
        n/=2;
    }
    int b=0;
    while(n%5==0){
        b++;
        n/=5;
    }

    for(int d=18;d>=0;d--){
        ll ans=pow(2,max(0,d-a))*pow(5,max(0,d-b));
        //cout<<ans<<" ";
        if(ans<=k){
            k=(k-(k%ans));
            cout<<1LL*val*k<<endl;
            return;
        }
    }
    cout<<n*k<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
