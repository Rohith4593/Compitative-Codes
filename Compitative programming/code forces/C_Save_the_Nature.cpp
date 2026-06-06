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
ll check(vector<ll> &arr,ll n,ll x,ll a, ll y,ll b){
    ll t1=n/a;
    ll t2=n/b;
    ll t3=n/lcm(a,b);
    t1-=t3;
    t2-=t3;

    ll total=0;
    ll i=0;
    while(i<t3){ 
        total+=(arr[i]*(x+y)/100);
        i++;
    }

    while(i<t3+t1){
        total+=(arr[i]*(x)/100);
        i++;
    }

    while(i<t1+t2+t3){
        total+=(arr[i]*(y)/100);
        i++;
    }

    return total;
}

void solve(){
   ll n;
   cin>>n;

   vector<ll> arr(n);
   for(auto &it:arr) cin>>it;

   sort(arr.begin(),arr.end(),greater<ll>());

   ll x,a,y,b;
   cin>>x>>a;
   cin>>y>>b;

   if(y>x){
        swap(x,y);
        swap(a,b);
   }

   ll k;
   cin>>k;

   ll ans=-1;
   ll l=0,h=n-1;
   while(l<=h){
        ll mid=(l+h)/2;
        if(check(arr,mid+1,x,a,y,b)>=k){
            ans=mid+1;
            h=mid-1;
        }
        else{
            l=mid+1;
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
