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
    

}

int main(){
    int n;
    cin>>n;

    vector<int> enter(n);
    vector<int> exit(n);

    for(auto &it:enter) cin>>it;
    for(auto &it:exit) cin>>it;

    map<int,int> mp;
    for(int i=0;i<n;i++){
        mp[exit[i]]=i;
    }

    int l=0;
    int total=0;

    for(int i=0;i<n;i++){
        if(l<=mp[enter[i]]){
            total+=1;
            l=mp[enter[i]];
        }
    }
    cout<<n-total<<endl;
    

}