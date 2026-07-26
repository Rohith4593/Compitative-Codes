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



void solve(){
    ll n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    
    vector<ll> prefix(n);
    vector<ll> suffix(n);

    prefix[0]=arr[0]+1;
    for(int i=1;i<n;i++){
        prefix[i]=max(prefix[i-1],arr[i]+i+1);
    }


    suffix[n-1]=arr[n-1]-n;
    for(int i=n-2;i>=0;i--){
        suffix[i]=max(suffix[i+1],arr[i]-(i+1));
    }
   
    ll maxi=0;
    for(int i=1;i<n-1;i++){
        maxi=max(maxi,prefix[i-1]+arr[i]+suffix[i+1]);
    }

    cout<<maxi<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}


