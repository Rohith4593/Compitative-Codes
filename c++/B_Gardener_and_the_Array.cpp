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
    map<int,int> mp;
    vector<vector<int>> arr;
    for(int i=0;i<n;i++){
        int c;
        cin>>c;
        vector<int> t(c);
        for(int j=0;j<c;j++){
            cin>>t[j];
            mp[t[j]]++;
        }
        arr.push_back(t);
    }

    for(int i=0;i<n;i++){
        int f=1;
        for(auto it:arr[i]){
            if(mp[it]==1){
                f=0;
                break;
            }
        }
        if(f){
            cout<<"YES\n";
            return;
        }
    }
    cout<<"NO\n";
    return;

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}