#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define append push_back
#define pop pop_back
#define all(x) x.begin(), x.end()
#define endl '\n'

int solve() {
    ll n,l,r;
    cin >> n >> l >> r;

    vector<ll> ans;
    for(ll i=1;i<=n;i++){
        ll ce=(l+i-1)/i;
        ll val=i*ce;
        if (val>r){
            cout<<"NO"<<endl;
            return 0;
        }
        ans.append(val);
    }
    cout<<"YES"<<" ";
    for(auto it:ans){
        cout<<it<<" ";
    }
    cout<<endl;
    return 0;

    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}