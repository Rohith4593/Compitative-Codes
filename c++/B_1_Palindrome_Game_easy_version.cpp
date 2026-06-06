#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;

    int o=0,z=0;
    for(int i=0;i<n;i++){
        o+=(s[i]=='1');
        z+=(s[i]=='0');
    }

    if(z%2==0 or z==1){
        cout<<"BOB\n";
    }
    else{
        cout<<"ALICE\n";
    }
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}