#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);

    ll n;
    cin>>n;
    vector<ll> a(n);
    for(auto it:a) cout<<it<<" ";

    6
    2 4
    3 7
    

     while(n--){
        int val;
        cin>>val;

        double x=sqrt(val);
        if(x- (int)x==0 and primes[(int)x]){
            cout<<"YES\n";
        }
        else{
            cout<<"NO\n";
        }
    }


*/

void solve(){
    int n;
    cin>>n;

    // seive of eractosthenesis
    int N=1000005;
    vector<int> primes(1000005,1);
    primes[0]=0;
    primes[1]=0;
    for(int i=2;i<N;i++){
        if(primes[i]){
            for(int j=i*2;j<N;j+=i){
                primes[j]=0;
            }
        }
    }

    while(n--){
        ll val;
        cin>>val;

        double x=sqrt(val);
        if(x- (int)x==0 and primes[(int)x]){
            cout<<"YES\n";
        }
        else{
            cout<<"NO\n";
        }
    }


    
}

int main(){
    solve();
}
