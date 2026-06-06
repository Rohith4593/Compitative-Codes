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

void solve(){
    int n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    string s;
    cin>>s;

    vector<ll> prefix(n+1);
    ll xor0=0;
    ll xor1=0;
    for(int i=0;i<n;i++){
        prefix[i+1]=prefix[i]^arr[i];
        if(s[i]=='0'){
            xor0^=arr[i];
        }
        else{
            xor1^=arr[i];
        }
    }

    ll q;
    cin>>q;
    while(q--){
        int tp;
        cin>>tp;
        if(tp==1){
            ll l,r;
            cin>>l>>r;
            ll up=prefix[r]^prefix[l-1];
            xor0^=up;
            xor1^=up;
        }
        else{
            int t;
            cin>>t;
            if(t==0){
                cout<<xor0<<" ";
            }
            else{
                cout<<xor1<<" ";
            }
        }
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
