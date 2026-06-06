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

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    vector<ll> prefix(n);
    prefix[0]=arr[0];
    for(int i=1;i<n;i++){
        prefix[i]=prefix[i-1]+arr[i];
    }

    
    int q;
    cin>>q;

    while(q--){
        int a;
        cin>>a;
        int ans;
        int l=0,h=n-1;
        bool flag=true;
        while(l<=h){
            int mid=(l+h)/2;
            if(prefix[mid]==a){
                cout<<mid+1<<endl;
                flag=false;
                break;
            }

            if(prefix[mid]>a){
                ans=mid+1;
                h=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        if(flag){
            cout<<ans<<endl;
        }
    }

    
}

int main(){
   
        solve();
}
