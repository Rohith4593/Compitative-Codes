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
    vector<ll> arr(n);
    for(auto it:a) cin>>it;

    
    6
    2 4
    3 7

*/
int prime(int val){
    for(int i=2;i*i<=val;i++){
        if(val%i==0){
            return 0;
        }
    }
    return 1;
}
void solve(){
    ll n;
    cin>>n;

    if(n==1){
        
        cout<<"FastestFinger\n";
    }
    else if(n==2){
        cout<<"Ashishgup\n";
    }
    else if(n%2==1){
        cout<<"Ashishgup\n";
    }
    else{
        int flag=1;
        if((n&(n-1))==0){
            cout<<"FastestFinger\n";
        }
        else if(n%4!=0 and prime(n/2)){
            cout<<"FastestFinger\n";
        }
        else{
            cout<<"Ashishgup\n";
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
