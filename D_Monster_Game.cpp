#include<bits/stdc++.h>
using namespace std;
#define ll long long

void pval(ll val){cout<<val<<endl;}

ll mod = 1e9 + 7;

ll binpow(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

ll mod_div(ll a, ll b) {
    return a * binpow(b, mod - 2) % mod;
}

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
    for(ll i=2;i*i<=n;i++){
        if(!primes[i]) continue;
        for(ll j=i*2;j<n;j+=i){
            primes[j]=0;
        }
    }
}

/* 
    // for rough use
    __builtin_popcountll(n) -> set bit counts
    rohith venkatachalam selvi harshan
   
*/

void check(vector<ll> &arr,int i,int j){
    
}

void solve(){
    ll n;
    cin>>n;

    vector<ll> a(n);
    for(auto &it:a) cin>>it;

    vector<ll> b(n);
    for(auto &it:b) cin>>it;
    
    sort(a.begin(),a.end());

    ll ans = 0;

    vector<ll> prefix(n+1);
    for(int i=0;i<n;i++){
        prefix[i+1]=prefix[i]+b[i];
    }

    int idx=1;
    for(int i=0;i<n;i++){
        ll dificulty=n-i;
        while(idx<n and prefix[idx]<=dificulty){
            idx++;
        }
        while(idx>=1 and prefix[idx]>dificulty){
            idx--;
        }
        ans=max(ans,a[i]*idx);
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
