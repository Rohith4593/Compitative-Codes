#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int solve(){
    long long n,x;
    cin>>n>>x;
    vector<long long> arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    long long mini=1e9,maxi=0,mid=0,ans=0;
    for(int i=0;i<n;i++){
        mini=min(mini,arr[i]);
        maxi=max(maxi,arr[i]);
        mid=(mini+maxi)/2;

        if (!((mid-mini)<=x && (maxi-mid)<=x)){mini=arr[i];maxi=arr[i];ans++;}
        
    }
    cout<<ans<<"\n";
}

int main() {
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
