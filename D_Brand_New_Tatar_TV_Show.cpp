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
   
*/

void check(vector<ll> &arr){

}

void solve(){
    ll n,k;
    cin>>n>>k;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    sort(arr.begin(),arr.end());

    int i=0;
    int flag=0;
    while(i<n){
        set<int> temp;
        map<int,int> mp;
        while(i+1<n and arr[i+1]-arr[i]<=k){
            temp.insert(arr[i]);
            mp[arr[i]]++;
            i++;
        }
        temp.insert(arr[i]);
        mp[arr[i]]++;
        i++;

        vector<int> pri(3,-1);
        for(auto it:temp){
            pri[0]=pri[1];
            pri[1]=pri[2];
            pri[2]=it;
        }

        
        if(mp[pri[2]]%2==0){
            //cout<<pri[0]<<" "<<pri[1]<<" "<<pri[2]<<" ";
            flag=1;
            break;
        }
        else if(pri[1]!=-1){
            //cout<<pri[0]<<" "<<pri[1]<<" "<<pri[2]<<" ";
            flag=1;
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

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
