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

*/

void solve(){
    ll n,x,y;
    cin>>n>>x>>y;

    ll cnt=0;
    for(int i=0;i<n;i++){
        int val;
        cin>>val;
        if(val%2==1){
            cnt+=1;
        }
    }

    int alicestart=x%2;
    int bobstart=1-alicestart;

    int aliceend,bobend;
    if(cnt%2==0){
        aliceend=alicestart;
        bobend=bobstart;
    }
    else{
        aliceend=1-alicestart;
        bobend=1-bobstart;
    }

    if(aliceend==y%2){
        cout<<"Alice";
    }
    else{
        cout<<"Bob";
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
