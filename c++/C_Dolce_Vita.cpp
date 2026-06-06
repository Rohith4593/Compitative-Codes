#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;

ll binary(vector<ll> &arr,ll take,ll val,ll x){
    ll low=0,high=1e9+5;
    ll ans=0;
    while(low<=high){
        ll mid=(low+high)/2;
        if(val+(take *(mid-1))<=x){
            ans=mid;
            low=mid+1;
        }    
        else{
            high=mid-1;
        }
    }
    return ans;
}

void solve(){
    int n,k;
    cin>>n>>k;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    sort(arr.begin(),arr.end());
    ll total=accumulate(arr.begin(),arr.end(),0ll);
    
    
    //cout<<ans<<endl;
    ll global=0;
    ll fin=0;
    for(int i=n;i>0;i--){
        ll ans = binary(arr,i,total+(i*global),k);
        fin+=(i*ans);
        total-=arr[i-1];
        global+=ans;

    }
    cout<<fin<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}