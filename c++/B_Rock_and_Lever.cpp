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
    ll n;
    cin>>n;
    vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
    for(auto &it:arr) cin>>it;

    sort(arr.begin(),arr.end());
    ll i=0;
    ll p=1;
    ll ans=0;
    while (i<n){
        ll last=pow(2,p)-1;
        ll c=0;
        while(i<n && arr[i]<=last){
            c++;
            i+=1;
        }
        ans+=((c*(c-1))/2);
        p+=1;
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