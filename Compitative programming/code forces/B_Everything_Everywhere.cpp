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
    
    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll total=0;
    int i=0,j=0;

    for(int i=0;i<n-1;i++){
        if(arr[i]<arr[i+1]){
            if(arr[i+1]-arr[i]==gcd(arr[i],arr[i+1]))total+=1;
        }
        else{
            if(arr[i]-arr[i+1]==gcd(arr[i],arr[i+1]))total+=1;
        }
    }
    cout<<total<<endl;
}    

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
