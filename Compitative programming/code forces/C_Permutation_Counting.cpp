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
    ll n,k;
    cin>>n>>k;
    vector<ll> arr(n);

    for(auto &it:arr) cin>>it;

    ll l=*min_element(arr.begin(),arr.end());
    ll h=l+k;

    while(l<=h){
        ll mid=(l+h)/2;

        ll need=0;
        for(auto it:arr){
            if(mid>it){
                need+=(mid-it);
            }
        }

        if(need<=k){
            l=mid+1;
        }
        else{
            h=mid-1;
        }
    }

    ll mn=h;
    ll used=0;
    for(auto it:arr){
        if(it<=mn){
            used+=(mn-it);
        }
    }

    ll rem = k-used;
    for(auto it:arr){
        if(it>mn){
            rem++;
        }
    }

    cout<<mn*n -(n-1) + rem <<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
