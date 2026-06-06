#include<bits/stdc++.h>
using namespace std;


void solve(){
    int n,m,d;
    cin>>n>>m>>d;

    if(m>d){
        cout<<n;
    }
    else{
        int towers=0;
        while(n>0){
            n-=1;
            int s=0;
            while (s+m<=d){
                s+=m;
                n-=1;
            }
            towers+=1;

        }
        cout<<towers;
    }
    cout<<"\n";
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
