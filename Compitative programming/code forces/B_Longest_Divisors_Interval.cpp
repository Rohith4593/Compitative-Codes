#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int solve(){
    int n,k;
    cin>>n>>k;
    vector<int> arr;
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        arr.push_back(t);
    }

    sort(arr.begin(),arr.end());
    
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    
}