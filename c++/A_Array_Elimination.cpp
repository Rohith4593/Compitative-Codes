#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// for(auto &it:arr) cin>>it;
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;
void solve(){
    int n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll s=accumulate(arr.begin(),arr.end(),0L);

    if(s==0){
        for(int i=1;i<=n;i++){
            cout<<i<<" ";
        }
        cout<<endl;
        return;
    }

    int final=0;
    for(int i=0;i<=32;i++){
        ll bit=(1L<<i);
        int c=0;
        for(auto it:arr){
            if(it&bit){
                c+=1;
            }
        }
        
        if(c){
            final=__gcd(c,final);
        }
        // cout<<c<<" ";
        if(final==1) break;
    }
    for(int i=1;i<=final;i++){
        if(final%i==0){
            cout<<i<<" ";
        }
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