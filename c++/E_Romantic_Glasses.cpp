#include <bits/stdc++.h>
using namespace std;
#define ll long long


void solve() {
    ll n;
    cin >> n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    set<ll> se;
    ll total=0;
    for(ll i=0;i<n;i++){
        if(i%2==0){
            total+=arr[i];
        }
        else{
            total-=arr[i];
        }
        if(total==0 or se.find(total)!=se.end()){
            cout<<"YES"<<endl;
            return;
        }
        se.insert(total);
    }
    cout<<"NO"<<endl;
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