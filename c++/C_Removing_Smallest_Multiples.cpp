#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll n;
    cin>>n;
    string s;
    cin>>s;

    vector<ll> idx;
    vector<ll> visited(n,-1);

    for(ll i=0;i<n;i++){
        if(s[i]=='0'){
          idx.push_back(i);
          visited[i]=i+1;
        }
    }

    for(auto i:idx){
        ll mul=i+1;
        while((mul-1)<n && s[mul-1]=='0'){
            visited[mul-1]=min(visited[mul-1],i+1);
            mul+=(i+1);
        }
    }

    ll total=0;
    for(auto i:visited){
        if(i!=-1)total+=i;
    }
    cout<<total<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}