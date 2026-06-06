#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    
    vector<ll> check(n);
    
    int i=0,c=1;
    map<ll,pair<ll,ll>> mp;

    while(i<n){
        int curr=arr[i];
        mp[c]={curr,i+1};
        while(i<n and curr==arr[i]){
            check[i]=c;
            i+=1;
        }
        c+=1;
    }

    ll q;
    cin>>q;
    for(ll i=0;i<q;i++){
        ll x,y;
        cin>>x>>y;
        if(arr[x-1]!=arr[y-1]){
            cout<<x<<" "<<y<<endl;
        }
        else{
            int fre1=check[x-1];
            int fre2=check[y-1];
            if(fre1==fre2){
                cout<<-1<<" "<<-1<<endl;
            }
            else{
                fre2--;
                cout<<min(x,mp[fre2].second)<<" "<<max(x,mp[fre2].second)<<endl;
            }
        }
    }
    cout<<endl;

}

int main(){
    int t;
    cin>>t;
    while(t--) solve();
}