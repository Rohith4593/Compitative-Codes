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
ll check(ll n,ll l){
    ll total=n*n;
    if(l<=n){
        return (l*(l+1))/2; 
    }
    ll le=2*n-1;
    ll s=le-l;
    return total-((s*(s+1))/2);
}

void solve(){
    ll n,k;
    cin>>n>>k;

    ll low=1,high=2*n-1;
    ll ans=high;
    while(low<=high){
        ll mid=(low+high)/2;
        if(check(n,mid)>=k){
            ans=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }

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