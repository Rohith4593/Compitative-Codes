#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    int n,k;
    cin>>n>>k;
    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    int j=0,s=0;
    int ans=-1;
    for(int i=0;i<n;i++){
        s+=arr[i];
        while(j<i && s>k){
            if(arr[j]==1) s-=1;
            j+=1;
        }
        if(s==k){
            ans=max(ans,i-j+1);
        }
    }
    if(ans==-1) cout<<-1;
    else cout<<n-ans;
    cout<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}