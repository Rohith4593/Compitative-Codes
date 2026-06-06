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
    vector<ll> a(n);
    for(auto it:a) cout<<it<<" ";

    6
    2 4
    3 7

*/

void solve(){
    
    int n;
    cin>>n;
    vector<ll> u(n);
    vector<ll> s(n);

    for(auto &it:u) cin>>it;
    for(auto &it:s) cin>>it;

    vector<vector<ll>> v(n);
    for(int i=0;i<n;i++){
        v[--u[i]].push_back(s[i]);
    }

    vector<ll> ans(n,0);
    for(int i=0;i<n;i++){
        vector<ll> temp=v[i];
        sort(temp.begin(),temp.end(),greater<>());
        int k=temp.size();

        vector<ll> prefix(k+1,0);
        for(int j=0;j<k;j++){
            prefix[j+1]=prefix[j]+temp[j];
        }

        for(int j=1;j<=k;j++){
            if(k%j==0){
                ans[j-1]+=prefix[k];
            }
            else{
                int rem=k%j;
                ans[j-1]+=prefix[k-rem];
            }
        }
    }

    for(auto it:ans) cout<<it<<" ";
    cout<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
