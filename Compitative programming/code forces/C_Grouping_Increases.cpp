#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);


*/

void solve(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    int p=INT_MAX,t=INT_MAX,c=0;
    for(int i=0;i<n;i++){
       if(p>t){
        swap(p,t);
       }
       if(p>=arr[i]){
        p=arr[i];
       }
       else if(t>=arr[i]){
        t=arr[i];
       }
       else {
         p=arr[i];
         c+=1;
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
