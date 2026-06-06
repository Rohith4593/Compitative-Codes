
#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// for(auto &it:arr) cin>>it;
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;
void solve(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &it: arr) cin>>it;

    vector<int> prefix(n,0);

    int valid=0;
    for(int i=0;i<n;i++){
        if(arr[i]<(i+1)){
            valid+=1;
        }
        prefix[i]=valid;
    }

    ll ans=0;
    for(int i=n-1;i>=1;i--){
        
        if(arr[i]<(i+1)){
            int idx=arr[i]-1;
            if(idx-1<n && idx-1>=0)ans+=prefix[idx-1];
            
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