#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll n;
    cin>>n;

    vector<string> mat(n);
    for(int i=0;i<n;i++){
        cin>>mat[i];
    }

    int ans=0;
    for(int i=0;i<n/2;i++){
        for(int j=i;j<n-i-1;j++){
            int z=0;
            int o=0;
            if(mat[i][j]=='0')z++; 
            else o++;
            
            if (mat[j][n-i-1]=='0') z++;
            else o++;
            
            if( mat[n-i-1][n-j-1]=='0') z++;
            else o++;

            if( mat[n-j-1][i]=='0') z++;
            else o++;
            ans+=min(z,o);
        }
        
    }
    cout<<ans<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}