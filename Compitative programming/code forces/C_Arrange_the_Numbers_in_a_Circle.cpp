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

    ll one=0;
    ll t=0;
    ll ans=0;
    ll ones=0;
    for(int i=0;i<n;i++){
        if(arr[i]==1){
            one++;
        }
        else{
            ans+=arr[i];
            if(t==0){
                ones+=(arr[i]/2);
            }
            else{
                if(t==1)ones--;
                ones+=(arr[i]/2)-1;
            }
            t++;
        }
    }

    if(ans+min(one,ones)<3) cout<<0<<endl;
    else cout<<ans+min(one,ones)<<endl;


}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
