#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){
    int n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    
    for(int i=1;i<=60;i++){
        ll p=1LL<<i;
        set<ll> temp;
        for(auto it:arr){
            temp.insert(it%p);
        }
        if(temp.size()==2){
            cout<<p<<endl;
            break;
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