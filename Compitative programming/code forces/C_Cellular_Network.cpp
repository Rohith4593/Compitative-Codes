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
bool check(vector<ll> &a,vector<ll> &b, ll dis){

    int j=0;
    int n=a.size();
    int m=b.size();
    for(int i=0;i<b.size();i++){
        while (j<n and b[i]-dis<=a[j] and b[i]+dis>=a[j]) j++;
        if(j==n) return true;
    }
    return false;
}

void solve(){
    int n,m;
    cin>>n>>m;

    vector<ll> a(n);
    vector<ll> b(m);
    for(auto &it:a) cin>>it;
    for(auto &it:b) cin>>it;

    ll l=0,h=max(a[n-1]-b[0],b[m-1]-a[0]);
    ll ans=0;
    while(l<=h){
        ll mid=(l+h)/2;
        if(check(a,b,mid)){
            ans=mid;
            h=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    cout<<ans<<endl;
    
}

int main(){
   
    solve();

}
