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
    vector<ll> a(n);
    for(auto it:a) cout<<it<<" ";

    6
    2 4
    3 7

*/

void solve(){
    int n,m,k;
    cin>>n>>m>>k;

    map<int,int> a;
    map<int,int> b;
    map<pair<int,int>,int> mp;
    vector<int> v1(k);
    vector<int> v2(k);

    for(int i=0;i<k;i++) cin>>v1[i];
    for(int i=0;i<k;i++) cin>>v2[i];

    ll ans=0;
    for(int i=0;i<k;i++){
        int c1=a[v1[i]];
        int c2=b[v2[i]];
        int common=mp[{v1[i],v2[i]}];
        ans+=(i-(c1+c2-common));
        a[v1[i]]++;
        b[v2[i]]++;
        mp[{v1[i],v2[i]}]++;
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
