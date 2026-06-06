#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<ll>> mat(m, vector<ll>(n, 0));

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>mat[j][i];
        }
    }

    
    for(int i=0;i<m;i++){
        sort(mat[i].begin(),mat[i].end());
    }
    ll total=0;
    
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
           total+=(mat[i][j]*j);
           total-=(mat[i][j]*(n-j-1));
        }
    }
    cout<<total<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}