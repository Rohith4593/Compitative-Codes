#include<bits/stdc++.h>
using namespace std;


void solve(){
    long long a;
    cin>>a;
    vector<long long> arr(a);

    for(auto &it:arr) cin>>it;

    map<int,int> mp;
    int flag=0;
    for(auto it : arr){
        mp[it]++;
        if(mp[it]>=2) flag=1;
    }
    if(flag) cout<<"YES"<<"\n";
    else cout<<"NO"<<"\n";
    
   
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}