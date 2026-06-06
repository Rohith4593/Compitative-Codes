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
    for(auto it:a) cin>>it;

    
    6
    2 4
    3 7

*/

void solve(){
    int n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    map<int,int> mp;
    for(int i=0;i<n;i++){
        mp[arr[i]]++;
    }

    vector<int> temp;
    for(auto [a,b]:mp){
        temp.push_back(b);
    }

    sort(temp.begin(),temp.end(),greater<> ());
    ll prev=LLONG_MAX;
    ll s=0;
    for(int i=0;i<temp.size();i++){
        if(prev>temp[i]){
            prev=temp[i];
            s+=temp[i];
        }
        else{
            prev--;
            if(prev>0){
                s+=prev;
            }
            else{
                break;
            }
        }
    }
    cout<<s<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
