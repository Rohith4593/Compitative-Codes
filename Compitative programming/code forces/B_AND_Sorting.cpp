#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define append push_back
#define pop pop_back
#define all(x) x.begin(), x.end()
#define endl '\n'

void solve() {
    ll n;
    cin >> n;
    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    int ans=-1;
    for(int i=0;i<n;i++){
        if(i!=arr[i]){
            if(ans==-1)ans=arr[i];
            ans=ans&arr[i];
        }
    }
    cout<<ans;
    cout<<endl;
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