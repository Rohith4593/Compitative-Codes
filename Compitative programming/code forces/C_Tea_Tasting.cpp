#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);

    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto it:a) cin>>it;

    
    6
    2 4
    3 7

*/

void solve(){
    int n;
    cin>>n;

    vector<ll> a(n);
    vector<ll> b(n);

    for(auto &it:a) cin>>it;
    for(auto &it:b) cin>>it;

    vector<ll> prefix(n+1);
    for(int i=0;i<n;i++){
        prefix[i+1]=prefix[i]+b[i];
    }

    vector<ll> cnt(n+2,0);
    vector<ll> partial(n,0);

    for(int i=0;i<n;i++){
        ll x=prefix[i]+a[i];
        int it=upper_bound(prefix.begin(),prefix.end(),x)-prefix.begin();
        if(it<=n){
            partial[it-1]+=x-prefix[it-1];
        }
        cnt[i]+=1;
        cnt[it-1]-=1;
    }   


    for(int i=0;i<n;i++){
        cnt[i+1]+=cnt[i];
        partial[i]+=b[i]*cnt[i];
    }

    for(auto it:partial) cout<<it<<" ";
    cout<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
