#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll n,q;
    cin>>n>>q;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    vector<ll> qur(q);
    for(auto &it:qur) cin>>it;

    vector<ll> maxi(n),prefix(n+1,0);
    ll m=arr[0];

    for(int i=0;i<n;i++){
        m=max(m,arr[i]);
        maxi[i]=m;
        prefix[i+1]=prefix[i]+arr[i];
    }

   
    vector<ll> ans(q);
    for(int i=0;i<q;i++){
        ll target=qur[i];
        ll low=0;
        ll high=n-1;
        ans[i]=0;
        while(low<=high){
            int mid=(low+high)/2;
            if(target>=maxi[mid]){
                ans[i]=prefix[mid+1];
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
    }

    for(auto it:ans) cout<<it<<" ";
    cout<<endl;

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}