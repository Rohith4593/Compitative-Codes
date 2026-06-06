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
void solve(){
    ll n,k;
    cin>>n>>k;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    
    map<ll,ll> mp;
    for(ll i=0;i<n;i++){
        mp[arr[i]%k]++;
    } 
    int ans=0;
    for(int i=0;i<k;i++){
        int x=mp[i],y=mp[(k-i)%k];
        if(x==0 and y==0) continue;

        int temp=min(x,y);
        x-=min(temp+1,x);
        y-=min(temp+1,y);

        ans+=(x+y)+1;
        mp[i]=0;
        mp[(k-i)%k]=0;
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