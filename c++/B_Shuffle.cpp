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
    int n,k,m;
    cin>>n>>k>>m;

    int low=k,high=k;
    for(int i=0;i<m;i++){
        int l,r;
        cin>>l>>r;
        if(l<=low && low<=r){
            low=l;
        }
        if(l<=high && high<=r){
            high=r;
        }
    }
    cout<<high-low+1<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}