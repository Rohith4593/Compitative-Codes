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

    for(int i=0;i<n;i++){
        int low=0;
        int high=i;
        int ans=1;
        while(low<=high){
            ll mid=(low+high)/2;
            if(arr[mid]>=(i-mid+1))
            {
               ans=i-mid+1;
               high=mid-1; 
            }
            else{
                low=mid+1;
            }
            
        }
        cout<<ans<<" ";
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