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
    vector<int> arr(n);
    for(auto &it:arr) cin>>it;
    vector<int> price(k);
    for(auto &it:price) cin>>it;

    sort(arr.begin(),arr.end());
    ll ans=0;
    int idx=0;
    for(int i=n-1;i>=0;i--){
        if(idx+1<=arr[i] && price[idx]<price[arr[i]-1]){
            ans+=price[idx];
            idx++;
        }
        else{
            ans+=price[arr[i]-1];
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