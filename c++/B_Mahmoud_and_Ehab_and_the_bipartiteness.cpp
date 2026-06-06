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
ll red=0;
ll black=0;
void solve(vector<vector<int>> &adj,vector<int> &visited, int node,int c){
    visited[node]=1;
    if(c==1){
        red++;
    }
    else black++;

    for(auto it:adj[node]){
        if(!visited[it]){
            solve(adj,visited,it,1-c);
        }
    }
}

int main(){
    ll n;
    cin>>n;

    vector<vector<int>> adj(n,vector<int>());
    vector<int> visited(n,0);

    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        u--;
        v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    solve(adj,visited,0,0);
    ll ans =1LL * red*black-(n-1);
    cout<<ans;;
}