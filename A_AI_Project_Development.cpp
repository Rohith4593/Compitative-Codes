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
    ll n,x,y,z;
    cin>>n>>x>>y>>z;

    int time = 0;
    // if(time>=n){
    //     if((x+y)>=n){
    //         cout<<1<<"\n";
    //         return;
    //     }
    //     if(n%(x+y)==0){
    //         cout<<n/(x+y)<<"\n";
    //         return;
    //     }
    //     cout<<n/(x+y) + 1<<"\n";
    //     return;
    // }


    int c=0;
    while(time<n){
        time+=x;
        c++;
        if(c>z){
            time+=(y*10);
        }
    }

    time=0;
    int c1=0;
    while(time<n){
        time+=x;
        c1++;
        time+=(y);
        
    }
    cout<<min(c,c1)<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
