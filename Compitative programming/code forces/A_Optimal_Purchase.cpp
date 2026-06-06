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
    ll n,a,b;
    cin>>n>>a>>b;

    if(n<=3){
        cout<<1ll*min(a*n,b)<<endl;
        return;
    }
    if((a*3)<b){
        cout<<1ll*a*n;
    }
    else{
        int c=n/3;
        n%=3;
        cout<<1ll*min(a*n,b)+(b*c);
    }
    cout<<endl;
  

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
