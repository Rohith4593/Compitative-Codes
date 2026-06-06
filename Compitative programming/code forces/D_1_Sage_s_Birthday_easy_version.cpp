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

    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    sort(arr.begin(),arr.end());

    vector<int> ans(n);
    int j=0;
    int cnt=0;
    for(int i=1;i<n;i+=2){
        ans[i]=arr[j];
        j++;
        
    }

    for(int i=0;i<n;i+=2){
        ans[i]=arr[j];
        j++;
    }

    for(int i=1;i<n;i+=2){
        if(i+1<n and ans[i-1]>ans[i] and ans[i]<ans[i+1]) cnt++;
    }
    cout<<cnt<<endl;
    for(auto it: ans) cout<<it<<" ";
    cout<<endl;
}

int main(){
    
    solve();
    
}
