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
bool check(vector<int> &a,vector<int> &b ,int take,int n){
    int cnt=0;
    for(int i=0;i<n;i++){
        if ((cnt<=b[i] and take-cnt-1<=a[i])) cnt++;
    }
    return cnt>=take;
}
void solve(){
   int n;
   cin>>n;
   vector<int> a(n);
   vector<int> b(n);

   for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
   }

    int ans=0;
    int l=0,h=n;

    while(l<=h){
        int mid=(l+h)/2;
        if(check(a,b,mid,n)){
            ans=mid;
            l=mid+1;
        }
        else{
            h=mid-1;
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
