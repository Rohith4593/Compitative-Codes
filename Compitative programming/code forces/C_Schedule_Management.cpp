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
    vector<ll> a(n);
    for(auto it:a) cout<<it<<" ";


*/
vector<int> arr;
ll check(int t, int n){
    ll total=0;
    for(int i=0;i<n;i++){
        if(t<arr[i]){
            total+=t;
        }
        else{
            total+=arr[i]+(t-arr[i])/2;
        }
    }
    return total;
}
void solve(){
    int n,m;
    cin>>n>>m;
    
    arr.assign(n,0);
    for(int i=0;i<m;i++){
        int x;
        cin>>x;
        arr[--x]++;
    }

    ll l=0,h=m*2;
    ll ans=1;
    while(l<=h){
        ll mid=(l+h)/2;
        if(check(mid,n)>=m){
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
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
