#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    ll t;
    cin>>t;
    vector<ll> arr(t);
    for(auto &it:arr)cin>>it;

    vector<ll> temp=arr;
    sort(arr.begin(),arr.end(),greater<ll>());
    map<ll,vector<ll>> ans;
    
    ll total=0;
    ll j=1 ,i=0;
    while (i<t){
        if(i<t){
            total+=(2*j*arr[i]);
            ans[arr[i]].push_back(j);
            i+=1;
        }
        if(i<t){
            total+=(2*j*arr[i]);
            ans[arr[i]].push_back(-j);
            i+=1;
        }
        j+=1;
    }
    cout<<total<<"\n"<<0<<" ";
    for(ll i : temp){
        cout<<ans[i].back()<<" ";
        ans[i].pop_back();
    }
    cout<<"\n";

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}