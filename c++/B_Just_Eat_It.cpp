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
    int n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll maxi1=arr[0];
    ll s=arr[0];
    for(int i=1;i<n-1;i++){
        s=max(arr[i],s+arr[i]);
        maxi1=max(maxi1,s);
    }


    ll maxi2=arr[1];
    s=arr[1];
    for(int i=2;i<n;i++){
        s=max(arr[i],s+arr[i]);
        maxi2=max(maxi2,s);
    }

    ll total=accumulate(arr.begin(),arr.end(),0LL);
    if(total<=maxi1 or total<=maxi2){
        cout<<"NO\n";
    }
    else{
        cout<<"YES\n";
    }

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}