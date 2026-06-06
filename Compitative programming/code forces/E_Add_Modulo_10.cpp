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
    vector<ll> a(n);
    for(auto it:a) cout<<it<<" ";

    6
    2 4
    3 7

*/

void solve(){
    int n;
    cin>>n;
    vector<ll> arr(n);
    
    for(auto &it:arr) cin>>it;

    ll mini=*min_element(arr.begin(),arr.end());
    if(mini%5==0 ){
        unordered_set<int> se;
        for(int i=0;i<n;i++){
            se.insert(arr[i]+(arr[i]%10));
        }
        if(se.size()==1){
            cout<<"Yes\n";
        }
        else{
            cout<<"No\n";
        }
        return;
    }

    vector<ll> first;
    for(int i=0;i<5;i++){
        mini+=(mini%10);
        first.push_back(mini);
    }

    for(int i=0;i<n;i++){
        bool flag=false;
        for(auto it:first){
            ll val=arr[i];
            for(int j=0;j<5;j++){
                val+=(val%10);
                if(((it-val)%20)==0){
                    flag=true;
                    break;
                }
            }
            
        }
        if(!flag){
            cout<<"No\n";
            return;
        }
    }
    cout<<"Yes\n";
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
