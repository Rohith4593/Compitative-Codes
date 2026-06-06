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
ll MOD=998244353;
void solve(){
    string s;
    cin>>s;

    ll mini=0,rem=1,curr=1,diff=1,n=s.size();
    for(int i=1;i<n;i++){
        if(s[i-1]==s[i]){
            curr++;
        }
        else{
            diff+=1;
            rem=(rem*curr)%MOD;
            curr=1;
        }
    }
    rem=(rem*curr)%MOD;
    for(ll i=1;i<=(n-diff);i++){
        rem=(rem*i)%MOD;
    }
    cout<<n-diff<<" "<<rem<<"\n";


}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}