#include<bits/stdc++.h>
using namespace std;
void solve(){
    int a,b;
    cin>>a>>b;

    int xo=0,n=a-1;
    if(n%4==0)xo=n;
    if(n%4==1)xo=1;
    if(n%4==2)xo=n+1;
    if(n%4==3)xo=0;

    if(xo==b){
        cout<<a;
    }
    else if((xo^b)!=a){
        cout<<a+1;
    }
    else{
        cout<<a+2;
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