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
ll check(vector<ll> &arr,ll k ,ll n){
    ll t=0;
    vector<ll> temp(n);
    for(ll i=0;i<n;i++){
        temp[i]=(arr[i]+((i+1)*k));
    }

    sort(temp.begin(),temp.end());
    for(int i=0;i<k;i++){
        t+=temp[i];
    }
    return t;
}

void solve(){
   int n,m;
   cin>>n>>m;
   vector<ll> arr(n);
   for(auto &it:arr) cin>>it;
   int l=0,h=n;
   ll ans=0;
    ll c=0;
   while(l<=h){
        int mid=(l+h)/2;
        ll tem=check(arr,mid,n);
        if(tem<=m){
            c=tem;
            ans=mid;
            l=mid+1;
        }
        else{
            h=mid-1;
        }
   }    
   
   cout<<ans<<" "<<c;
    
}

int main(){
 
        solve();
}
