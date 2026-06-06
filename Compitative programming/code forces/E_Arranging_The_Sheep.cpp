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

*/

void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;

    int stars=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='*')stars++;
    }

    int left=0,right=stars;
    ll ans=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='*') {
            left++;
            right--;
        }
        else{
            ans+=min(left,right);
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
