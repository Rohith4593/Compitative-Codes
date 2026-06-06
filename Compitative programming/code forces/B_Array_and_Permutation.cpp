#include<bits/stdc++.h>
using namespace std;


void solve(){
    int n;
    cin>>n;
    vector<int> per(n);
    vector<int> arr(n);

    for(auto &it:per) cin>>it;
    for(auto &it:arr) cin>>it;

    map<int,int> mp;
    for(int i=0;i<n;i++){
        mp[per[i]]=i;
    }

    int i=0 , flag=1;

    int prev=-1;
    while(i<n){
        if(prev>mp[arr[i]]){
            flag=0;
            break;
        }
        prev=mp[arr[i]];
        i+=1;
    }
    if(flag){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    cout<<"\n";

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}