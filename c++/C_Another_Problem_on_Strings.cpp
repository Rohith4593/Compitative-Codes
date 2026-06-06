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
    ll k;
    cin>>k;
    string s;
    cin>>s;
    ll n=s.size();

    vector<ll> arr(n);
    for(ll i=0;i<n;i++){
        arr[i]=s[i]-'0';
    }

    map<ll,ll> mp;
    mp[0]=1;
    
    ll prefix=0;
    ll ans=0;
    
    for(int i=0;i<n;i++){
        prefix+=arr[i];
        //cout<<prefix<<" ";
        ans+=mp[prefix-k]; 
        mp[prefix]++;
    }
    cout<<ans;

}

int main(){
    solve();
    
}