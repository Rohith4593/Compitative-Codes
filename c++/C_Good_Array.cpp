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
    for(auto &it:arr) cin>>it;

    map<ll,ll> mp;
    ll total=0;
    for(int i=0;i<n;i++){
        mp[arr[i]]++;
        total+=arr[i];
    }

    vector<ll> ans;
    for(int i=0;i<n;i++){
        total-=arr[i];
        mp[arr[i]]--;
        if(total%2==0){
            ll val=total/2;
            if(mp.find(val)!=mp.end() && mp[val]>=1){
                ans.push_back(i+1);
            }
        }
        total+=arr[i];
        mp[arr[i]]++;
    }

    cout<<ans.size()<<endl;
    for(auto it:ans) cout<<it<<" ";
    cout<<endl;
}

int main(){
    solve();
}