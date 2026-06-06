#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
    void dfs( vector<vector<int>> &adj,vector<int> &ans,int node,vector<int> &visited){
          visited[node]=1;
          for(auto it :adj[node]){
              if (visited[it]==0)
                    dfs(adj,ans,it,visited);
          ans.push_back(node) ;              
          }
    }
    vector<int> findOrder(int n, vector<vector<int>> &prerequisites) {
        // code here
       
        vector<int> ans;
        vector<int> visited(n,0);
        vector<vector<int>> adj(n);
        for(auto it : prerequisites){
            adj[it[0]].push_back(it[1]);
        }
        for (int i;i<n;i++){
          if(!visited[i])
            dfs(adj,ans,i,visited);
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
        
    }
};

#include<bits/stdc++.h>
using namespace std;
int main(){
    int taxi=0,group,s=0;
    cin>>group;
    for(int i=0;i<group;i++){
        int a;
        cin>>a;
        s+=a;
    }
    taxi=s/4;
    if (s%4)taxi+=1;
    cout<<taxi;
    return 0;
}