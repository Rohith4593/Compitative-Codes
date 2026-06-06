#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;

// Ordered set supporting order statistics (order_of_key, find_by_order)
#define Oset tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>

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
    vector<pair<int,int>> arr(n);

    vector<int> temp;
    for(int i=0;i<n;i++){
        cin>>arr[i].first>>arr[i].second;
        
    }

    sort(arr.begin(),arr.end());
    ll ans=0;
    Oset st;
    for(int i=0;i<n;i++){
        ans+=i-st.order_of_key(arr[i].second);
        st.insert(arr[i].second);
    }
    cout<<ans<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
