#include<bits/stdc++.h>
using namespace std;
#define ll long long

bool check(ll n,ll mid){
    ll total=0;
    for(ll i=1;i<=n;i++){
        total+=min(n,mid/i);
    }
    ll midlle=(1LL *n*n)/2;
    return midlle<total;
}

int main(){
    int n;
    cin>>n;

    ll low=1,high=1ll*n*n;
    ll ans =1;
    while(low<=high){
        ll mid=(low+high)/2;
        if(check(n,mid)){
            ans=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    cout<<ans<<endl;

}
