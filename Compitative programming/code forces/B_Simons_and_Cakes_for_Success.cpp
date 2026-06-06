#include<bits/stdc++.h>
using namespace std;


void solve(){
    long long n;
    cin>>n;

    long long ans=1;
    long long i=2;

    for(long long i=2;i*i<=n;i++){
        if(n%i==0) ans*=i;
        while(n%i==0){
            n/=i;
        }
    }
    if (n)ans*=n;
    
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
