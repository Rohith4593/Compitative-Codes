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
    int n,k;
    cin>>n>>k;

    vector<ll> a(k);
    for(auto &it:a) cin>>it;

    vector<ll> b(n);
    for(auto &it:b) cin>>it;

    ll total=accumulate(a.begin(),a.end(),0LL);

    int target=k+1;

    int op=0;
    for(int i=0;i<n;i++){
        if(target>b[i]){
            op+=target-b[i];
        }
        if(op>total && i==k-1){
            cout<<-1<<endl;
            return;
        }
    }

    cout<<op<<endl;
    for(int i=0;i<n;i++){
        if(target>b[i]){
            for(int j=0;j<target-b[i];j++){
                cout<<i+1<<" ";
            }
        }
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