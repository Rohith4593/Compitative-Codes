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
    
    int n,k;
    cin>>n>>k;

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    ll l=*max_element(arr.begin(),arr.end()),h=accumulate(arr.begin(),arr.end(),0LL);
    ll ans=-1;
    while(l<=h){
       ll mid = (l+h)/2;
       
       int groups=1;
       ll temp=0;
       for(int i=0;i<n;i++){
            
            if(temp+arr[i]>mid){
                groups++;
                temp=0;
            }
            temp+=arr[i];
       }    

       if(groups<=k){
         ans=mid;
          h=mid-1;
       }
       else{
         l=mid+1;
       }
    }
    cout<<ans;
    
}

int main(){
    
    solve();
    
}
