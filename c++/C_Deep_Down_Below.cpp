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
    int n;
    cin>>n;

    vector<pair<int,int>> v;
    for(int i=0;i<n;i++){
        int k;
        cin>>k;
        vector<int> arr;
        for(int j=0;j<k;j++){
            int x;
            cin>>x;
            arr.push_back(x-j+1);
        }
        sort(arr.begin(),arr.end());
        v.push_back({arr[k-1],k});
    }   
    sort(v.begin(),v.end());
    
    int ans=v[0].first;
    int increase=v[0].second;
    for(int i=1;i<n;i++){
        ans=max(ans,v[i].first-increase);
        increase+=v[i].second;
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