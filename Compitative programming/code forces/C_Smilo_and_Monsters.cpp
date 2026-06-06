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
    ll n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll total=accumulate(arr.begin(),arr.end(),0LL);
    ll half=total/2;
    ll ans=total-half;

    sort(arr.begin(),arr.end(),greater<>());
    for(auto it:arr){
        if(half<=0){
            break;
        }
        ans++;
        half-=it;
    }
    cout<<ans<<endl;

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
