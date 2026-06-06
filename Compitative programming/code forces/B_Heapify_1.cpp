#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,flag=1;
    cin>>n;

   
    for(int i=1;i<=n;i++){
        int a;
        cin>>a;

        int idx=i;
        while(a%2==0)a=a/2;
        while(idx%2==0)idx=idx/2;
        if(a!=idx)flag=0;
    }
    
    if (flag){
        cout<<"YES";
    }
    else{
        cout<<"NO";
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