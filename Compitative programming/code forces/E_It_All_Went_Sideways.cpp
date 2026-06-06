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
    vector<ll> arr(n);
    for(auto &it:a) cin>>it;

    
    6
    2 4
    3 7

*/

void solve(){
    int n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;


    ll mini=arr[n-1];
    ll total=0;

    vector<ll> mini_p(n);
    mini_p[n-1]=arr[n-1];
    for(int i=n-1;i>=0;i--){
        mini=min(mini,arr[i]);
        mini_p[i]=mini;
        total+=(arr[i]-mini);
    }

    ll curr=1;
    ll mx=1;
    for(int i=1;i<n;i++){
        if(mini_p[i]==mini_p[i-1]){
            curr++;
        }
        else{
            mx=max(mx,curr);
            curr=1;
        }
    }

    mx=max(mx,curr);
    cout<<total+mx-1<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
