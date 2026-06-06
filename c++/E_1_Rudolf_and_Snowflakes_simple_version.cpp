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

int main(){
    int t;
    cin>>t;

    vector<ll> check(1e6+2,0);
    for(int r=2;r<=1000;r++){
        ll a=r+(r*r);
        ll p=r*r*r;
        while(a<=1e6){
            check[a]=1;
            a+=p;
            p*=r;
        }
    }

    while(t--){
        ll n;
        cin>>n;
        if(check[n-1]){
            cout<<"YES";
        }
        else{
            cout<<"NO";
        }
        cout<<endl;
    }
}