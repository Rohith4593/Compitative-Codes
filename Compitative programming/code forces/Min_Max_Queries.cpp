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
    ll n,q;
    cin>>n>>q;

    vector<ll> arr(n+1);
    for(int i=1;i<=n;i++) cin>>arr[i];

    while(q--){
        int a,b,c;
        cin>>a>>b>>c;
        if(a==1){
            arr[b]=c;
        }
        else{
            int l=b,r=c;
            int le=r-l+1;
            if(le==1){
                cout<<arr[l]<<"\n";
            }
            else if(le%2==0){
                int mid=l + (le/2);
                cout<<max(arr[mid],arr[mid-1])<<"\n";
            }
            else{
                int mid=l+ (le/2);
                cout<<max(min(arr[mid-1],arr[mid]),min(arr[mid],arr[mid+1]))<<"\n";
            }
        }
    }
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
