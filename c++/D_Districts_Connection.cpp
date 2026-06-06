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
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    unordered_set<int> se;
    for(auto it:arr) se.insert(it);

    if(se.size()==1){
        cout<<"NO\n";
    }
    else{
        cout<<"YES\n";
        for(int i=1;i<n;i++){
            for(int j=0;j<n;j++){
                if(arr[i]!=arr[j]){
                    cout<<i+1<<" "<<j+1<<endl;
                    break;
                }
            }
        }
    }
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}