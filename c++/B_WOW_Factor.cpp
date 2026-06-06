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
    
    string s;
    cin>>s;

    int n=s.size();
    int i=0;
    vector<pair<int,char>> arr;
    ll right=0;
    
    
    while(i<n){
        char c=s[i];
        int cnt=0;
        while(i<n && c==s[i]){
            cnt++;
            i+=1;
        }
        
        if(c=='v'){
            arr.push_back({cnt-1,c});
            right+=(cnt-1);
        }
        else{
            arr.push_back({cnt,c});
        }
    }

    ll left=0;
    ll ans=0;
    
    for(auto [cnt,c]:arr){
        if(c=='v'){
            left+=cnt;
            right-=cnt;
        }
        else{
            ans+=left*cnt*right;
        }
    }
    cout<<ans<<endl;

}

int main(){
    solve();
}