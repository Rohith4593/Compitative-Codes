#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);

    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:a) cin>>it;

    
    6
    2 4
    3 7
*/

void solve(){
    int n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    vector<ll> p;
    for(int i=0;i<n;i++){
        p.push_back(arr[i]+i+1);
    }

    sort(p.begin(),p.end(),greater<int>());
    vector<ll> ans;
    int i=0;
    ll mini=LLONG_MAX;
    while(i<n){
        int j=1;
        if(p[i]<mini) { ans.push_back(p[i]); mini=p[i];}
        else {ans.push_back(mini-1); mini-=1;}
        i++;
    }

    for(auto it:ans){
        cout<<it<<" ";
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
