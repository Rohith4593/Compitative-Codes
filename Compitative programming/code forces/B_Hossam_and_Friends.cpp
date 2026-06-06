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
    int n,m;
    cin>>n>>m;

    vector<int> enemy(n+1,0);

    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        enemy[b]=max(enemy[b],a);
    }

    ll total=1;
    vector<int> ans(n+1,0);
    ans[1]=1;
    for(int i=2;i<=n;i++){
        ans[i]=max(ans[i-1],enemy[i]+1);
        total+=i-ans[i]+1;
    }
    cout<<total<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
