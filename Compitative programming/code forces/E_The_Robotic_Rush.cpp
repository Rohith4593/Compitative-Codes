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

    the ans will be monotonic

    n , nlogn

    
*/

void check(vector<ll> &arr){

}

void solve(){
    ll n,m,k;
    cin>>n>>m>>k;

    vector<ll> robots(n);
    for(auto &it:robots) cin>>it;

    vector<ll> spike(m);
    for(auto &it:spike) cin>>it;

    string s;
    cin>>s;

    map<int,vector<int>> death;
    vector<int> dead(n,0);

    sort(spike.begin(),spike.end());
    for(int i=0;i<n;i++){
        if(spike[0]<robots[i]){
            int left = robots[i] -  *(lower_bound(spike.begin(),spike.end(),robots[i])-1);
            death[-left].push_back(i);
        }
        if(spike[m-1]>robots[i]){
            int right = *upper_bound(spike.begin(),spike.end(),robots[i]) - robots[i]; 
            death[right].push_back(i);
        }
    }

    int alive=n;
    int cnt=0;
    for(auto it:s){
        if(it=='L') cnt--;
        else cnt++;

        for(auto i:death[cnt]){
            if(dead[i]) continue;
            alive--;
            dead[i]=1;
            
        }
        death[cnt].clear();
        cout<<alive<<" ";
    }
    cout<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
