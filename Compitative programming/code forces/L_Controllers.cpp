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

    string s;
    cin>>s;

    int c1=count(s.begin(),s.end(),'+');
    int c2=n-c1;

    int q;
    cin>>q;

    while(q--){
        ll a,b;
        cin>>a>>b;

        if(c1==c2){
            cout<<"YES\n";
            continue;
        }
        if(a==b){
            cout<<"NO\n";
            continue;
        }

        ll l=lcm(a,b);
        ll x=l/a;
        ll y=l/b;

        if(abs(c2-c1)%abs(x-y)==0){
            ll d=abs(c2-c1)/abs(x-y);
            if(d*(x+y)>n){
                cout<<"NO\n";
            }
            else{
                cout<<"YES\n";
            }
        }
        else{
            cout<<"NO\n";
        }
        
    }
    
}

int main(){

        solve();
    
}