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
    string s;
    cin>>s;

    ll n=s.size();
    vector<int> pre(n+1,0);
    vector<int> back(n+1,0);

    int cnt=0;
    for(int i=0;i<n;i++){
        //if(s[i]=='4') cnt++;
        if(i!=0)pre[i]+=pre[i-1];
        if(s[i]=='2')pre[i]++;
        //cout<<pre[i]<<" ";
    }
    //cout<<endl;

    for(int i=n-1;i>=0;i--){
        back[i]+=back[i+1];
        if(s[i]=='3' or s[i]=='1'){
            back[i]++;
        }
    }

    ll maxi=back[0]+pre[0];
    
    for(int i=0;i<n;i++){
        if(s[i]=='2')
        maxi=max(maxi,0LL+back[i]+pre[i]);
    }
    //cout<<maxi<<endl;
    cout<<(n-maxi)<<endl;

    // int c=0;
    // for(int i=0;i<n;i++){
    //     if(s[i]=='4') c++;
    //     if(i!=0) pre[i]+=pre[i-1];
    //     if(s[i]=='1' or s[i]=='3'){
    //         pre[i]++;
    //     }
    // }

    // for(int i=n-1;i>=0;i--){
    //     suf[i]+=suf[i+1];
    //     if(s[i]=='2'){
    //         suf[i]++;
    //     }
    // }

    // int mini=INT_MAX;
    // for(int i=0;i<=n;i++){
    //     if(i==0){
    //         mini=suf[i];
    //     }
    //     else{
    //     mini=min(mini,pre[i-1]+suf[i]);
    //     }

    // }

    // cout<<mini+c<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
