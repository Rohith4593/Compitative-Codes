#include<bits/stdc++.h>
using namespace std;
#define ll long long


int main(){
    int n,k;
    cin>>n>>k;
    vector<int> arr(n);
    vector<int> t(k);
    
    for(auto &it:arr) cin>>it;
    for(auto &it:t) cin>>it;

    map<int,int> mp;
    for(int i=0;i<n;i++){
        if (mp.count(arr[i])==0){
            mp[arr[i]]=i+1;
        }
    }

    for(int i=0;i<k;i++){
        cout<<mp[t[i]]<<' ';
        for(auto it: mp){
            if (it.second<mp[t[i]]) mp[it.first]+=1;
        }
        mp[t[i]]=1;
    }
}