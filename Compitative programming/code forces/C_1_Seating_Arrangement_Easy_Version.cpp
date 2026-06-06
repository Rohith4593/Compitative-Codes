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
    

    
*/

void check(vector<ll> &arr){

}

void solve(){
    ll n,x,k;
    cin>>n>>x>>k;

    string s;
    cin>>s;

    int table=x;
    int seats=0;
    int ambi=0;

    int ans=0;
    
    for(auto it:s){
        if(it=='E'){
            if(seats){
                seats--;
                ans++;
            }
            else if(table and ambi){
                seats+=(k-1);
                table--;
                ambi--;
                ans++;
            }
        }
        else if(it=='A'){
            if(seats){
                ambi++;
                seats--;
                ans++;
            }
            else if(table){
                table--;
                seats+=(k-1);
                ans++;
            }
        }
        else{
            if(table){
                table--;
                seats+=(k-1);
                ans++;
            }
        }

    }
    cout<<ans<<endl;
}

int main(){
    
    ios_base::sync_with_stdio(false); 
    cin.tie(0);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
