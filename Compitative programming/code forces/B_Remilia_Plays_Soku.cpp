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
   int n,x1,x2,k;
    cin>>n>>x1>>x2>>k;
   if(x2>x1) swap(x1,x2);

   int d2=x1-x2;
   int d1=(n-x1) + x2;

    int mini=min(d1,d2);
    if(n==2){
        cout<<1<<endl;
        return;
    }
    if(n==3){
        cout<<1<<endl;
        return;
    }
   
    cout<<mini+k<<endl; 
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
