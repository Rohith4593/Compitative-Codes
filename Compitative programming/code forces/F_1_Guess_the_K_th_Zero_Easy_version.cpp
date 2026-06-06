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
   int n,t,k;
    cin>>n>>t>>k;

    int l=1,h=n;

    int ans=n;
    while(l<=h){
        int mid=(l+h)/2;
        cout<<"? "<<1<<" "<<mid<<endl;
        int x;
        cin>>x;
       
        if(mid-x==k){
            ans=mid;
        }

        if(mid-x>=k){
            h=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    cout<<"! "<<ans<<endl;
}

int main(){
  
    solve();
   
}
