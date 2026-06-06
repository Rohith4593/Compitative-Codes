#include<bits\stdc++.h>
using namespace std;
void solve(){
    int n,r,b;
    cin>>n>>r>>b;
    
    int mid=(r/(b+1));
    int rem=r%(b+1);
    
    int i=0;
    string ans="";
    while (i<n){
        int j=0;
        while(i<n && j<mid){
            ans+='R';
            i+=1;
            j+=1;
        }
        if(rem>0){ans+='R';rem-=1;i+=1;}
        if(b>0){ans+='B';b-=1;i+=1;}
    }
    cout<<ans;
    cout<<"\n";
}


int main(){
    int t;
    cin>>t;
    while (t--){
        solve();
    }
}