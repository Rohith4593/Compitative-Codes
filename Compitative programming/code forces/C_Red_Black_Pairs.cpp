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

    string a;
    cin>>a;

    string b;
    cin>>b;

    int i=0;
    int c=0;
    while(i<n){
        if(a[i]==b[i]){
            i+=1;
        }
        else if(i+1<n and a[i]==a[i+1]){
            if(b[i]!=b[i+1]){
                c++;
            }
            i+=2;
        }
        else if(i+1<n and b[i]==b[i+1]){
            c++;
            i+=2;
        }
        else{
            c+=1;
            i+=1;
        }
    }
    cout<<c<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
