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
    ll n;
    cin>>n;
    vector<ll> a(n);
    for(auto &it:a) cin>>it;


    ll pos=1;
    ll neg=0;
    ll total=0;
    int curr=0;
    for(int i=0;i<n;i++){
        if(a[i]<0) curr=1-curr;
        if(curr==0){
            total+=pos;
            pos++;
        }
        else{
            total+=neg;
            neg++;
        }
    }
    
}

int main(){
   
    solve();
   
}
