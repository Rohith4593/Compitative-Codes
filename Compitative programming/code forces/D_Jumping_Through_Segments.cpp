#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);


*/

bool check(vector<int> &a , vector<int> &b, int val ,int n){

    int curl=0;
    int curr=0;
    for(int i=0;i<n;i++){
        curl-=val;
        curr+=val;

        int nexl=max(a[i],curl);
        int nexr=min(b[i],curr);

        if(curr<a[i] || nexl>b[i]) {
            return false;
        }

        curl=nexl;
        curr=nexr;
    }
    return true;
}
void solve(){
    int n;
    cin>>n;

    vector<int> a(n);
    vector<int> b(n);

    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
    }

    ll low=0;
    ll high=1e9;
    int ans=-1;
    while(low<=high){
        ll mid=(low+high)/2;
        if(check(a,b,mid,n)){
            ans=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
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
