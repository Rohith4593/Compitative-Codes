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
    vector<ll> a(n);
    for(auto it:a) cout<<it<<" ";

    6
    2 4
    3 7

    ifrst observation is 
        if the subarry is already increasing order
            count 
        else:


*/

void solve(){
    int n,k;
    cin>>n>>k;

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    int i=0,j=0;
    int ans=0;

    while(j<n){

        while(j<n-1 && arr[j]<arr[j+1]*2){
            j+=1;
        }

        while((j-i+1)>=(k+1)){
            ans++;
            i++;
        }
        j++;
        i=j;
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
