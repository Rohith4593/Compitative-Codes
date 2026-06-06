#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    int n,k;
    cin>>n>>k;
    vector<pair<ll,ll>> arr(n,{0,0});
    for(auto &it:arr) cin>>it.first;
    
    pair<ll,ll> global={0,-1};
    ll total=0;
    for(auto it:arr){
        total+=it.first;
    }
    
    for(int i=0;i<k;i++){
        ll a;
        cin>>a;
        if(a==1){
            int idx,val;
            cin>>idx>>val;
            if(arr[idx-1].second>global.second){
                total-=arr[idx-1].first;
            }
            else{
                total-=global.first;
            }
            total+=val;
            arr[idx-1].first=val;
            arr[idx-1].second=i+1;
        }
        else{
            ll val;
            cin>>val;
            total=(val*n);
            global.first=val;
            global.second=i+1;
        }
        cout<<total<<endl;
    }
}

int main(){
    solve();
}