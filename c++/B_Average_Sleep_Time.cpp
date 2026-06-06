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
    ll n,k;
    cin>>n>>k;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll s=0;
    ll temp=0;
    for(int i=0;i<n;i++){
        
        temp+=arr[i];
        if(i>=k){
            temp-=arr[i-k];
        }
        if((i+1)>=k){
            s+=temp;
        }
    }

    cout<<fixed<<setprecision(7)<< 1.0*s/(n-k+1);

    
}

int main(){
    solve();
}