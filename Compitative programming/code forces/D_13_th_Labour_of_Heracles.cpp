#include<bits/stdc++.h>
using namespace std;
#define ll long long

void pval(ll val){cout<<val<<endl;}

void parr(vector<ll> &arr){
    cout<<"[ ";
    for(auto it:arr){
        cout<<it<<" , ";
    }
    cout<<"]"<<endl;
}

vector<ll> primes;
void prime(ll n){
    primes.resize(n+1,1);

    primes[0]=primes[1]=0;
    for(int i=2;i*i<=n;i++){
        if(!primes[i]) continue;
        for(int j=i*2;j<n;j+=i){
            primes[j]=0;
        }
    }
}

/* 
    // for rough use
    __builtin_popcountll(n) -> set bit counts
    rohith venkatachalam selvi harshan
    
*/

void check(vector<ll> &arr){

}

void solve(){
    ll n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll total=accumulate(arr.begin(),arr.end(),0LL);

    vector<vector<int>> adj(n);
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        u--;
        v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    vector<int> temp;
    for(int i=0;i<n;i++){
        for(int j=0;j<adj[i].size()-1;j++){
            temp.push_back(arr[i]);
        }
    }

    sort(temp.rbegin(),temp.rend());
    cout<<total<<" ";
    for(auto it:temp){
        total+=it;
        cout<<total<<" ";
    }
    cout<<endl;
    
}

int_fast32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
