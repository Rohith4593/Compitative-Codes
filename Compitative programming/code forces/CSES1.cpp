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
bool check(vector<ll> &arr,ll t,ll s){

    ll products=0;

    for(int i=0;i<arr.size();i++){
        products+=(s/arr[i]);
        if(products>=t) return true;
    }
    return false;
}

void solve(){
    ll n,t;
    cin>>n>>t;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll low=0;
    ll high=1e18;

    ll ans=-1;
    while(low<=high){
        ll mid = (low+high)/2;
        if(check(arr,t,mid)){
            ans=mid;
            high=mid-1;
            
        }
        else{
            low=mid+1;
        }
    }
    cout<<ans;
    
}

int main(){
   
    solve();
}
