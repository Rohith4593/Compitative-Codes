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

    int maxi=n*3;
    for(int i=1;i<=n;i++){
        cout<<i<<" "<<maxi<<" ";
        maxi--;
        cout<<maxi<<" ";
        maxi--;
    }
    cout<<endl;

}

int main(){
    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}