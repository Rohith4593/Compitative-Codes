#include<bits/stdc++.h>
using namespace std;


void solve(){
    long long n;
    cin>>n;
    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    int temp=arr[0];
    
    for(int i=0;i<n;i++){
        if (arr[i]==n){
            arr[i]=temp;
            break;
        }
    }
    arr[0]=n;

    for(auto it:arr)cout<<it<<" ";

    cout<<"\n";
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
