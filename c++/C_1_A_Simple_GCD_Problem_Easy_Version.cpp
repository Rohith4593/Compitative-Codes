#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;
void solve(){
    ll n;
    cin>>n;
    vector<ll> arr(n),b(n);
    for(auto &it:arr) cin>>it;
    for(auto &it:b) cin>>it;
    int ans=0;
    ans = (arr[0]!=gcd(arr[0],arr[1])) + (arr[n-1]!=gcd(arr[n-1],arr[n-2]));
    for(int i=1;i<n-1;i++){
        int x=gcd(arr[i],arr[i+1]);
        int y=gcd(arr[i],arr[i-1]);
        if(arr[i]!=lcm(x,y)) ans++;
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