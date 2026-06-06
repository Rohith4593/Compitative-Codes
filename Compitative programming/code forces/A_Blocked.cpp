#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);


*/

void solve(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    map<int,int> mp;
    for(int i=0;i<n;i++){
        mp[arr[i]]++;
        if(mp[arr[i]]>1){
            cout<<-1<<endl;
            return ;
        }
    }

    sort(arr.begin(),arr.end());
    reverse(arr.begin(),arr.end());
    for(auto it:arr) cout<<it<<" ";
    cout<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
