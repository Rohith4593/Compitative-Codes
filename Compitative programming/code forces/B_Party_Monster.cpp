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
    for(auto &it:a) cin>>it;

    
    6
    2 4
    3 7

*/

void solve(){
    int n;
    string s;

    cin>>n;
    cin>>s;

    int cnt=0;
    for(int i=0;i<n;i++){
        if(s[i]=='('){
            cnt++;
        }
        else{
            cnt--;
        }
    }
    if(cnt==0){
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
