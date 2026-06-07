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

    multiset<ll> lo,hi;
    ll left=0,right=0;
    auto changes = [&] (){
        if(lo.size()>hi.size()+1){
            hi.insert(*lo.rbegin());
            left-=(*lo.rbegin());
            right+=(*lo.rbegin());
            lo.erase(prev(lo.end()));
        }
        if(lo.size()<hi.size()){
            lo.insert(*hi.begin());
            right-=(*hi.begin());
            left+=(*hi.begin());
            hi.erase(hi.begin());
        }
    };

    vector<ll> ans;
    for(int i=0;i<n;i++){

        if(!lo.size() || *lo.rbegin()>=arr[i]){ 
            lo.insert(arr[i]);
            left+=arr[i];
        }   
        else {
            hi.insert(arr[i]);
            right+=arr[i];
        }
        changes();

        if(i>=k){
            if (arr[i-k]<=*lo.rbegin()) {
                lo.erase(lo.find(arr[i-k]));
                left-=arr[i-k];
            }
            else {
                hi.erase(hi.find(arr[i-k]));
                right-=arr[i-k];
            }    
            changes();
        }

        if(i>=k-1){
            ll mid=*lo.rbegin();
            if(k%2==1){
                ans.push_back(0ll+(1ll*mid*lo.size()-left)+(right-mid*hi.size()*1ll));
            }
            else{
                mid=(mid+*hi.begin())/2;
                ans.push_back(0ll+(1ll*mid*lo.size()-left)+(right-mid*1ll*hi.size()));
            }
        }
        
    }
    for(auto it:ans){
            cout<<it<<" ";
        }

}

int main(){
    solve();
}
