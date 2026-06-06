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
    ll n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    vector<ll> st;
    vector<ll> end;
    vector<ll> mid;
    vector<ll> mid1;
    for(int i=0;i<n;i++){
        if(arr[i]%6==0){
            st.push_back(arr[i]);
        }
        else if(arr[i]%3==0){
            mid.push_back(arr[i]);
        }
        else if(arr[i]%2==0){
            end.push_back(arr[i]);
        }
        else{
            mid1.push_back(arr[i]);
        }
    }

    vector<ll> ans;

    for(auto i:st){
        cout<<i<<" ";
    }
    for(auto i:mid){
        cout<<i<<" ";
    }
    for(auto i: mid1){
        cout<<i<<" ";
    }
    for(auto i:end){
        cout<<i<<" ";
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
