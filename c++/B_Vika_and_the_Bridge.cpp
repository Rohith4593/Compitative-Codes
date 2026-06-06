#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll calculate(vector<ll> &arr){
    ll maxi=LLONG_MIN,s_maxi=LLONG_MIN;
    for(int i=0;i<arr.size();i++){
        if(arr[i]>maxi){
            s_maxi=maxi;
            maxi=arr[i];
        }
        else if(arr[i]>s_maxi){
            s_maxi=arr[i];
        }
    }
    return max(maxi/2,s_maxi);
}

void solve(){
    int n,k;
    cin>>n>>k;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    
    map<ll,vector<int>> mp;
    for(int i=0;i<n;i++){
        mp[arr[i]].push_back(i);
    }

    // for(auto it:mp){
    //     cout<<it.first<<" : ";
    //     for(auto a:it.second){
    //         cout<<a<< " ";
    //     }
    //     cout<<endl;
    // }
    //  cout<<"arr"<<endl;

    ll ans=LLONG_MAX;
    for(auto it:mp){
        vector<ll> temp;
        temp.push_back(it.second[0]);
        int l=it.second.size();
        for(int i=0;i<l-1;i++){
            temp.push_back(it.second[i+1]-it.second[i]-1);
        }
        temp.push_back(n-it.second[l-1]-1);
        // for(auto b:temp)cout<<b<<" ";
        // cout<<endl;
        ans=min(ans,calculate(temp));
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