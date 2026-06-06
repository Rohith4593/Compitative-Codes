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
    ll n,k;
    cin>>n>>k;

    vector<ll> ans;
    for(ll i=1;i*i<=n;i++){
        if(n%i==0){
            ans.push_back(i);
            if(n/i!=i){
                ans.push_back(n/i);
            }
        }
    }
    sort(ans.begin(),ans.end());
    if(ans.size()<k){
        cout<<-1;
    }
    else{
        cout<<ans[k-1];
    }
    
}

int main(){
    
    solve();
}
