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
 
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
 
    map<int,vector<int>> mp;
    for(int i=0;i<n;i++){
        mp[arr[i]].push_back(i+1);
    }
    sort(arr.begin(),arr.end());
 
 
    for(int i=0;i<n;i++){
        int l=i+1;
        int r=n-1;
        int target=k-arr[i];
        while(l<r){
 
            if(arr[l]+arr[r]==target){
                cout<<mp[arr[i]].back()<<" ";
                mp[arr[i]].pop_back();
                cout<<mp[arr[l]].back()<<" ";
                mp[arr[l]].pop_back();
                cout<<mp[arr[r]].back()<<" ";
                mp[arr[r]].pop_back();
                return ;
            }
            if(arr[l]+arr[r]>target){
                r--;
            }
            else{
                l++;
            }
        }
    }
    cout<<"IMPOSSIBLE\n";
}
 
int main(){
  
        solve();
    
}