#include<bits/stdc++.h>
using namespace std;


void solve(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    int flag=0;
    for(int i=0;i<n-1;i++){
        if (arr[i]>arr[i+1]) {
            flag=1;         
        }
    }
    if(flag) cout<<1;
    else cout<<n;
    cout<<"\n";
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
