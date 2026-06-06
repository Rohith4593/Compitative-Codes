#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    map<int,int> mp;
    for(auto it:arr)mp[it]++;

    int ans=0;
    while(mp.size()!=0){
        ans+=1;
        
        auto it=mp.begin();
        int initial=it->first;
        while(mp.count(initial)){
            mp[initial]--;
            if(mp[initial]==0)mp.erase(initial);
            initial+=1;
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