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
    for(auto it:a) cin>>it;

    
    6
    2 4
    3 7

*/

void solve(){
    
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    vector<int> temp=arr;
    sort(temp.begin(),temp.end());

    int mini=temp[0];
    for(int i=0;i<n;i++){
        if(arr[i]!=temp[i]){
            if(gcd(mini,arr[i])!=mini){
                cout<<"NO\n";
                return;
            }
        }
    }
    cout<<"YES\n";
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
