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
    int n,k;
    cin>>n>>k;
    vector<ll> bottels(n);
    for(auto &it:bottels) cin>>it;

    ll low=0;
    ll high=n-1;

    ll ans=n;
    while(low<=high){
        ll mid=(low+high)/2;
        vector<ll> arr;
        for(ll i=0;i<=mid;i++){
            arr.push_back(bottels[i]);
        }
        sort(arr.begin(),arr.end());
        ll s=0;
        for(ll i=mid;i>=0;i-=2){
            s+=arr[i];
        }

        if(s<=k){
            ans=mid;
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    cout<<ans+1<<endl;

}

int main(){
    solve();
}