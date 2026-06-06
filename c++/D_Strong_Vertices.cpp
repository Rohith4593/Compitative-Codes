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
ll MOD=998244353;
void solve(){
    int n;
    cin>>n;
    vector<ll> a(n);
    vector<ll> b(n);

    for(auto &it:a) cin>>it;
    for(auto &it:b) cin>>it;

    vector<ll> temp(n);
    ll maxi=LLONG_MIN;
    for(int i=0;i<n;i++){
        temp[i]=a[i]-b[i];
        maxi=max(maxi,temp[i]);
    } 

    vector<ll> ans;
    ll c=0;
    for(int i=0;i<n;i++){
        if(maxi==temp[i]){
            c+=1;
            ans.push_back(i+1);
        }
    }

    cout<<c<<endl;
    for(auto it:ans){
        cout<<it<<" ";
    }
    cout<<endl;


}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}