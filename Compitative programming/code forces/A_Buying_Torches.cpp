#include<bits/stdc++.h>
using namespace std;


void solve(){
    long long x,y,k;
    cin>>x>>y>>k;

    long long need = (y*k)+k-1;
    long long a=need ,b=x-1;

    long long ans=((a+b-1)/b);
    ans+=k;
    cout<<ans;
    cout<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}