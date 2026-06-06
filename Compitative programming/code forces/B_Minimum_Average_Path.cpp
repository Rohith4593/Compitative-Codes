#include<bits/stdc++.h>
using namespace std;
#define int long long

void pval(int val){cout<<val<<endl;}

void parr(vector<int> &arr){
    cout<<"[ ";
    for(auto it:arr){
        cout<<it<<" , ";
    }
    cout<<"]"<<endl;
}

vector<int> primes;
void prime(int n){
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

void check(vector<int> &arr){
    
}

void solve(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;
}

int_fast32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
