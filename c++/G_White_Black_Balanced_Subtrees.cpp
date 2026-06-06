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

int recur(vector<vector<int>> &adj, int root, string s, int &ans){
    if(adj[root].size()==0){
        return s[root-1]=='W' ? 1 : -1;
    }

    int balance=0;
    for(auto it:adj[root]){
        balance+=recur(adj,it,s,ans);
    }
    balance+=s[root-1]=='W' ? 1 : -1;

    if(balance==0){
        ans++;
    }
    return balance;
}

void solve(){
    int n;
    cin>>n;
    vector<ll> arr(n-1);
    vector<vector<int>> adj(n+1);
    for(int i=2;i<=n;i++){
        int x;
        cin>>x;
        adj[x].push_back(i);
    }

    string s;
    cin>>s;
    int ans=0;
    recur(adj,1,s,ans);
    cout<<ans<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}