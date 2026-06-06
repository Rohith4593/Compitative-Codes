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


*/
                                                                                // -1   // 0
void dfs(vector<vector<int>> &adj,map<pair<int,int>,int> &idx,vector<int> &ans, int par, int u){

    for(auto child:adj[u]){
        if(child == par) continue;
        if(idx[{par,u}]<idx[{u,child}]){
            ans[child]=ans[u];
        }
        else{
            ans[child]=ans[u]+1;
        }
        dfs(adj,idx,ans,u,child);
    }
}
void solve(){
    int n;
    cin>>n;

    vector<vector<int>> adj(n,vector<int>());
    map<pair<int,int>,int> idx;
    vector<int> ans(n,0);

    idx[{-1,0}]=-1;
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        u--;
        v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
        idx[{u,v}]=i;
        idx[{v,u}]=i;
    }
    ans[0]=1;
    dfs(adj,idx,ans,-1,0);
    cout<<*max_element(ans.begin(),ans.end())<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
