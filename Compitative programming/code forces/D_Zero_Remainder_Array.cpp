#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);

    ll n;
    cin>>n;
    vector<ll> a(n);
    for(auto it:a) cout<<it<<" ";

    6
    2 4
    3 7

*/

void solve(){
    int n,m;
    cin>>n>>m;

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    map<ll,ll> rem;
    for(int i=0;i<n;i++){
        if(arr[i]%m==0) continue;
        rem[m-arr[i]%m]++;
    }

    if(rem.size()==0){
        cout<<0<<endl;
        return;
    }

    ll maxi=0,fre=0;
    for(auto [ele,f]:rem){
        if(fre<=f){
            fre=f;
            maxi=ele;
        }
    }

    cout<<1LL*(fre-1)*m+maxi+1<<endl; 
}

int main(){

    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
