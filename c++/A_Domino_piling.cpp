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
    int n,m;
    cin>>n>>m;

    if(n%2==0){
        int cnt=n/2;
        cout<<cnt*m;
    }
    else if(m%2==0){
        int cnt=m/2;
        cout<<cnt*n;
    }
    else{
        cout<<(n/2)*m + (m/2);
    }

}

int main(){
   
    solve();
   
}