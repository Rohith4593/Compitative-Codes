#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n,k;
    cin>>n,k;
    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    unordered_set<int> se;

    bool flag=false;
    for(int i=0;i<n;i++){
        if(se.count(arr[i]+k)){
            flag=true;
        }    
        if(se.count(arr[i]-k)){
            flag=true;
        }
        se.insert(arr[i]);
    }

    if(flag){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    cout<<endl;
    
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}