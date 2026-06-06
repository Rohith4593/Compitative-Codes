#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// for(auto &it:arr) cin>>it;
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;

void solve(){
    int n;
    cin>>n;

    for(int i=2;i*i<=n;i++){
        if(n%i==0){
           int val=n/i;
           cout<<val<<" "<<n-val<<endl;
           return; 
        }
    }
    
    cout<<1<<" "<<n-1<<endl;

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}