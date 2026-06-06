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
    for(int i=0;i<n;i++){
        int val;
        cin>>val;
        arr[i]=abs(val);
    }

    sort(arr.begin(),arr.end());

    ll total=0;
    for(int i=0;i<n;i++){
        int idx=upper_bound(arr.begin(),arr.end(),2*arr[i])-arr.begin();
        total+=(idx-i-1);
    }
    cout<<total;


    
}

int main(){
   
    solve();

}
