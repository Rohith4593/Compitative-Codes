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

    multiset<ll> ms;
    for(auto it:arr){
        ms.insert(it);
    }

    ll ans=0;
    ll l=0,h=n;

    while(l<=h){
        ll mid=(l+h)/2;
        vector<ll> temp;

        bool is=true;
        for(int it=mid-1;it>=0;it--){
            if(ms.count(it)){
                ms.erase(ms.find(it));
                temp.push_back(it);
            }
            else{
                ll val=*ms.rbegin();
                if((((val+1)/2)-1)<it){
                    is=false;
                    break;
                }
                ms.erase(ms.find(val));
                temp.push_back(val);
            }
        }

        for(auto i:temp) ms.insert(i);

        if(is){
            ans=mid;
            l=mid+1;
        }
        else{
            h=mid-1;
        }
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
