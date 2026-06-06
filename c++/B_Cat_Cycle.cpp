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
    ll n,k;
    cin>>n>>k;
    k--;
    if(n%2==0){
        cout<<(k%n)+1;
    }
    else{
        int val=n/2;
        cout<<(k+(k/val))%n +1;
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