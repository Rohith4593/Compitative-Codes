#include<bits/stdc++.h>
using namespace std;


void solve(){
    long long a,b;
    cin>>a>>b;
    
    vector<vector<int>> mat(a,vector<int>(b,0));
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            cin>>mat[i][j];
        }
    }

    int total=0,cnt=0,mini=abs(mat[0][0]);
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            total+=abs(mat[i][j]);
            if(mat[i][j]<0) cnt+=1;
            mini=min(mini,abs(mat[i][j]));
        }
    }
    if(cnt%2==0)cout<<total;
    else cout<<total-2*mini;
    cout<<"\n";   

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}