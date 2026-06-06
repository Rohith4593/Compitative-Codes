#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m,i,j;
        cin>>n>>m>>i>>j;

        vector<pair<int,int>> s = {{1,1}, {n,m}};
        vector<pair<int,int>> s1 = {{n,1}, {1,m}};

        if ((find(s.begin(), s.end(), make_pair(i, j)) != s.end())){
            for(auto it:s1) cout<<it.first<<" "<<it.second<<" ";
        }
        else{
            for(auto it:s) cout<<it.first<<" "<<it.second<<" ";
        }
        cout<<"\n";
    }
    
}