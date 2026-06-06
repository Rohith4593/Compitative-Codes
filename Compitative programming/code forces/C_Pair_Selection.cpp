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

bool check(vector<double> &a,vector<double> &b,long double x,int n,int k){
    vector<double> transformed(n);

    for(int i=0;i<n;i++){
        transformed[i]=a[i]-b[i]*x;
    }

    long double  s=0;
    sort(transformed.rbegin(),transformed.rend());
    for(int i=0;i<k;i++){
        s+=transformed[i];
    }

    return s>=0;
}

void solve(){
    ll n,k;
    cin>>n>>k;

    vector<double> a(n);
    vector<double> b(n);
    
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
    }

    double l=0,h=1e10;
    for(int i=0;i<60;i++){
        double mid=(l+h)/2;
        if(check(a,b,mid,n,k)){
            l=mid;
        }    
        else{
            h=mid;
        }
    }

    cout<<setprecision(7)<<fixed;
    cout<<l<<endl;
}

int main(){
   
    solve();
   
}
