#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){
    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll a=0,b=0;
    for(ll i=0;i<n;i++){
        if(i%2==0){
            a=__gcd(a,arr[i]);
        }
        else{
            b=__gcd(b,arr[i]);
        }
    }
    if(a==b){
        cout<<0;
    }
    else{
        ll f1=1,f2=1;
        for(ll i=0;i<n;i++){
            if(i%2==0){
                if(arr[i]%b==0){
                    f1=0;
                }
            }
            else{
                if(arr[i]%a==0){
                    f2=0;
                }
            }
        }
        if (f1){
            cout<<b;
        }
        else if(f2){
            cout<<a;
        }
        else{
            cout<<0;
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