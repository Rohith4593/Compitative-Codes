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

pair<ll,ll> give(vector<double> &arr,long double val,ll n,ll k){
    //cout<<val<<endl;
    vector<double> transformed(n);
    for(int i=0;i<n;i++){
        transformed[i]=arr[i]-val;
    }

    vector<long double> prefix(n);
    prefix[0]=transformed[0];
    for(int i=1;i<n;i++){
        prefix[i]+=transformed[i]+prefix[i-1];
    }

    long double maxi=prefix[k-1];
    long double mini=0;
    int left=-1;
    if(maxi>=0){
        return {1,k};
    }
    for(int i=k;i<n;i++){
        if(mini>prefix[i-k]){
            mini=prefix[i-k];
            left=i-k;
        }
        maxi=max(maxi,prefix[i]-mini);
        if(maxi>=0){
            return {left+2,i+1};
        }
    }

}

bool check(vector<double> &arr,long double val,ll n,ll k){
    vector<double> transformed(n);
    for(int i=0;i<n;i++){
        transformed[i]=arr[i]-val;
    }

    vector<long double> prefix(n);
    prefix[0]=transformed[0];
    for(int i=1;i<n;i++){
        prefix[i]+=transformed[i]+prefix[i-1];
    }

    long double maxi=prefix[k-1];
    long double mini=0;
    for(int i=k;i<n;i++){
        mini=min(mini,prefix[i-k]);
        maxi=max(maxi,prefix[i]-mini);
    }
    return maxi>=0;
}


void solve(){
    ll n,k;
    cin>>n>>k;

    vector<double> arr(n);
    for(auto &it:arr) cin>>it;

    long double l=0,h=1e7;

    for(int i=0;i<100;i++){
        long double mid=(l+h)/2;
        if(check(arr,mid,n,k)){
            l=mid;
        }   
        else{
            h=mid;
        }
    }
    
    
    cout<<setprecision(7)<<fixed;
    pair<int ,int> an=give(arr,l,n,k);
    cout<<an.first<<" "<<an.second<<endl;
}

int main(){
    
    solve();

    //vector<double> arr={-1,-2,8,5,-1};

   
}
