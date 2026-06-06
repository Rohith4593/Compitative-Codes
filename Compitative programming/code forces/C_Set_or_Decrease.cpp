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
    https://atcoder.jp/contests/practice/tasks/practice_1
    
    https://codeforces.com/problemset/problem/1934/C
    past contest problem - d 
    
    past contest codechef - c
    cp31 -2

    
    AB -1
    c -2
    d

    acb 
    d -2

    acdb
    e



    
*/
ll accurateFloor(ll a, ll b) {
    ll val = a / b;
    while (val * b > a)
        val--;
    return val;
}

bool check(vector<ll> &suf,ll op,ll total,ll k,ll n,ll f){
    //cout<<total<<'\n';
    if(total-op<=k){
        return true;
    }

    for(int i=0;i<=min(n-1,op);i++){
        ll temp=f-(op-i) + (f-(op-i))*i;
        ll t= total - f - suf[n-i];
        if(t+temp<=k) return true;
    }
    return false;
}
void solve(){
    ll n,k;
    cin>>n>>k;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    //  first sort
    sort(arr.begin(),arr.end());

    vector<ll> suf(n+1,0);
    for(int i=n-1;i>=0;i--){
        suf[i]=arr[i]+suf[i+1];
    }

    ll l=0,h=1e15;
    ll ans=h;
    while(l<=h){
        ll mid=(l+h)/2;
        if(check(suf,mid,suf[0],k,n,arr[0])){
            ans=mid;
            h=mid-1;
        }
        else{
            l=mid+1;
        }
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
