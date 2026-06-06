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
    for(auto &it:arr) cin>>it;

    int c=0;
    vector<int> ans;
    ans.push_back(arr[0]);
    int i=1;

    while(i<n){

        int f1=0;
        while(i<n && arr[i-1]<arr[i]){
            i++;
            f1=1;
        }

        if(f1){
            ans.push_back(arr[i-1]);
        }

        int f2=0;
        while(i<n && arr[i-1]>arr[i]){
            i++;
            f2=1;
        }
        if(f2){
            ans.push_back(arr[i-1]);
        }
  
        
    }
    cout<<ans.size()<<endl;
    for(auto it:ans) cout<<it<<" ";
    cout<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}