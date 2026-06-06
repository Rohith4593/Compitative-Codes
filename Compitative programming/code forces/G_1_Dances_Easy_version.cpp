
#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);


*/
bool check(vector<ll> &a ,vector<ll> &b, int val){
    for(int i=0;i<=val;i++){
        if(a[i]>=b[i]) return false;
    }
    return true;
}


void solve(){
    ll n,m;
    cin>>n>>m;
    vector<ll> a(n);
    vector<ll> b(n);

    a[0]=m;
    for(int i=1;i<n;i++){
        cin>>a[i];
    }

    for(auto &it:b) cin>>it;

    sort(a.begin(),a.end());
    sort(b.begin(),b.end(),greater<int>());

    ll l=0;
    ll h=n-1;
    ll maxi;
    while(l<=h){
        ll mid=(l+h)/2;
        if(check(a,b,mid)){
            maxi=mid;
            l=mid+1;
        }
        else{
            h=mid-1;
        }
    }
    cout<<n-(maxi+1)<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
