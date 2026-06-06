#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll calculate(ll n){
    return (n*(n+1))/2;
}
void solve(){
    int n;
    cin>>n;

    ll total=(n*(n-1))/2;
    vector<ll> arr(total);
    for(auto &it:arr) cin>>it;
    sort(arr.begin(),arr.end());

    ll maxi=0;
    int j=0;

    for(int i=n-1;i>0;i--){
        maxi=max(maxi,arr[j]);
        cout<<arr[j]<<" ";
        j+=i;
    }
    cout<<maxi<<endl;

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}