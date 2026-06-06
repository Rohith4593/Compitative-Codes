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
vector<ll> check;
void solve(){
    int n;
    cin>>n;

    int ans=upper_bound(check.begin(),check.end(),n)-check.begin();
    cout<<ans<<endl;
}

int main(){

    for(int i=3;i<=1e5;i+=2){
        ll c=(1+(i*i))/2;
        ll b=c-1;
        if(i*1ll*i + b*1ll*b == c*1ll*c and i*1ll*i== b +c){
            check.push_back(c);
        }
    }
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
