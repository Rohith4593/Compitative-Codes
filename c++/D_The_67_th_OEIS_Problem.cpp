#include <bits/stdc++.h>
using namespace std;
#define ll long long


void solve() {
    ll n;
    cin >> n;

    vector<ll> arr(n+3,1);
    for(ll i=1;i<=n;i++){
        ll val=2*i-1;
        arr[i]*=val;
        arr[i+1]*=val;
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);


    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}