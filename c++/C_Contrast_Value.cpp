#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    int i=0,ans=0;
    while(i<n){
        i+=1;
        ans+=1;
        while(i<n && arr[i-1]==arr[i]) i++;
        if(i<n && arr[i-1]<=arr[i]){
        while(i<n && arr[i-1]<=arr[i]) i++;}

        if(i<n && arr[i-1]>=arr[i]){
        while(i<n && arr[i-1]>=arr[i]) i++;}
    }
    set<int> se;
    for(auto it:arr){
        se.insert(it);
    }

    if(se.size()==1) cout<<1<<endl;
    else cout<<ans+1<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}