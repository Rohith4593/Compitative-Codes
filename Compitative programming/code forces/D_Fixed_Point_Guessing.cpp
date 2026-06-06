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

    int l=1,h=n;
    int ans=n;

    while(l<=h){
        int mid=(l+h)/2;
        cout<<"? "<<1<<" "<<mid<<endl;
        vector<int> temp(mid);
        for(auto &it:temp) cin>>it;

        int cnt=0;
        for(auto a:temp){
            if(a>=1 and a<=mid) cnt++;
        }

        if(cnt%2==0){
            l=mid+1;
        }
        else{
            ans=mid;
            h=mid-1;
        }
    }
    cout<<"! "<<ans<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
