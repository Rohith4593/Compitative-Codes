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

void check(vector<ll> &arr){

}

void solve(){
    ll n,k;
    cin>>n>>k;

    vector<ll> a(n);
    for(auto &it:a) cin>>it;

    vector<ll> b(n);
    for(auto &it:b) cin>>it;

    int maxi=0;
    map<int,int> mp;
    for(int i=0;i<n;i++){
        if(b[i]!=-1){
            mp[b[i]]++;
            maxi=max(mp[b[i]],maxi);
        }
    }

    if(maxi>1){
        cout<<"NO\n";
        return;
    }

    int l=k,h=n-k-1;
    if(l<h){
        bool flag=true;
        for(int i=0;i<n;i++){
            if(b[i]!=-1 and b[i]!=a[i]){
                flag=false;
                break;
            }
        }
        if(flag){
            cout<<"YES\n";
        }
        else{
            cout<<"NO\n";
        }
    }
    else{
        bool flag=true;
        for(int i=0;i<=h;i++){
            if(b[i]!=-1 and b[i]!=a[i]){
                flag=false;
                break;
            }
        }

        for(int i=l;i<n;i++){
            if(b[i]!=-1 and b[i]!=a[i]){
                flag=false;
                break;
            }
        }

        unordered_set<int> se;
        for (int i=h+1;i<l;i++){
            se.insert(a[i]);
        }

        for(int i=h+1;i<l;i++){
            if(b[i]==-1) continue;
            if(se.count(b[i])==0){
                flag=false;
                break;
            }
        }



        if(flag){
            cout<<"YES\n";
        }
        else{
            cout<<"NO\n";
        }
    }
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
