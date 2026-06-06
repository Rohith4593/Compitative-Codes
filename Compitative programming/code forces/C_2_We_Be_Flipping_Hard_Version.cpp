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

    vector<ll> ans;
    ll sacrifice=-1;
    ll suff=accumulate(arr.begin(),arr.end(),0LL);
    //cout<<suff<<endl;
    ll maxi=suff;
    ll cur=0;
    for(int i=0;i<n;i++){
        suff-=arr[i];
        //cout<<suff<<" ";
        if(arr[i]>0){
            if(maxi<(suff+cur-arr[i])){
                sacrifice=i;
                maxi=suff+cur-arr[i];
            }
        }
        cur+=abs(arr[i]);
    }
    //cout<<endl;

    if(sacrifice==-1){
        cout<<0<<endl;
        cout<<endl;
        return;
    }

    
    ll parity=0;
    for(int i=sacrifice-1;i>=0;i--){
        if(arr[i]>0 and parity==0){
            ans.push_back(i+1);
            parity=1-parity;
        }
        else if(arr[i]<0 and parity==1){
            ans.push_back(i+1);
            parity=1-parity;
        }
    }

    ans.push_back(sacrifice+1);
    cout<<ans.size()<<endl;
    for(auto it:ans) cout<<it<<" ";
    cout<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
