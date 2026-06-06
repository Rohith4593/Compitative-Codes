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
   cin>>n;

   string a,b;
   cin>>a;
    cin>>b;

    int ok=1;
    int flip=1,a1=0,a2=0;
    for(int i=0;i<n;i++){
        char c1=a[i],c2=b[i];

        if(c1!=c2){
            if(flip){
                c1='(';
                c2=')';
            }
            else{
                c1=')';
                c2='(';
            }
            flip^=1;
        }

        a1+=(c1=='(') ? 1 : -1;
        a2+=(c2=='(') ? 1 : -1;

        if(a1<0 || a2<0) ok=0; 
    }

    if(a1 !=0 or a2!=0){
        ok=0;
    }
    if(ok){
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
