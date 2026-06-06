#include<bits/stdc++.h>
using namespace std;


void solve(){
    long long n;
    cin>>n;

    vector<long long> arr(n);
    for(auto &it:arr) cin>>it;
    
    vector<long long> temp=arr;
    map<long long,long long> mp;

    sort(arr.begin(),arr.end());
    for(int i=0;i<n;i++) mp[arr[i]]=i;

    vector<long long> ans(n);
    for(long long i=0;i<n;i++){
        ans[i]=i;
    }

    long long i=0,j=0,prefix=0;
    while(j<n){
        prefix+=arr[j];
        i=j+1;
        while (i<n && prefix>=arr[i]){
            prefix+=arr[i];
            i+=1;
        }
        while(j<i){
            ans[j]+=i-j-1;
            j+=1;
        }
    }
    for(auto it:temp)cout<<ans[mp[it]]<<" ";
    cout<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
