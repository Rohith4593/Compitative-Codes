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

   vector<int> arr(n);
   for(auto &it:arr) cin>>it;

    vector<ll> prefix(n+1,0);
    for(int i=0;i<n;i++){
        prefix[i+1]=prefix[i]+arr[i];
    }

    int l=1,h=n;
    int ans=n;
    while(l<=h){
        int mid=(l+h)/2;
        cout<<"? "<<mid<<" ";
        for(int i=1;i<=mid;i++){
            cout<<i<<" ";
        }
        cout<<endl;
        int x;
        cin>>x;
        if(prefix[mid]<x){
            ans=mid;
            h=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    cout<<"! "<<ans<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
