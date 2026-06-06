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
   int n,a,b;
   cin>>n>>a>>b;

   
   vector<ll> arr(n);
   for(auto &it:arr) cin>>it;
   
   vector<ll> prefix(n+1,0);
   for(int i=0;i<n;i++){
    prefix[i+1]=prefix[i]+arr[i];
   }

   ll ans=prefix[n]*b;
   ll con=0;
   ll prev=0;
   for(int i=0;i<n;i++){
        ll cal=arr[i]*(a+b) + (prefix[n]-prefix[i+1] - (n-i-1) * arr[i]) * b;
        ans=min(ans,cal);
   }
   cout<<ans<<endl;

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
