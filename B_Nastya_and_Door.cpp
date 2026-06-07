#include<bits/stdc++.h>
using namespace std;
#define ll long long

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

    
*/

void check(vector<ll> &arr){

}

void solve(){
    ll n,k;
    cin>>n>>k;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    int idx=0;
    int maxi=0;

    int peak=0;
    for(int i=1;i<k-1;i++){
        if(arr[i]>arr[i+1] and arr[i-1]<arr[i]){
            peak++;
        }
    }

    if(peak){
        idx=0;
        maxi=peak;
    }

    for(int i=k-1;i<n;i++){
        if(arr[i-k+1]<arr[i-k+2] and arr[i-k+2]>arr[i-k+3]) peak--;

        if(i+1<n and arr[i-1]<arr[i] and arr[i]>arr[i+1]) peak++;

        if(peak>maxi){
            maxi=peak;
            idx=i-k+2;
        }
    }

    cout<<maxi+1<<" "<<idx+1<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
