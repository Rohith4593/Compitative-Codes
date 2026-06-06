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
    char c;
    cin>>n>>c;
    string s;
    cin>>s;

    int flag=1;
    for(ll i=0;i<n;i++){
        if(s[i]!=c){
            flag=0;
            break;
        }
    }
    if(flag){
        cout<<0<<endl;
        return;
    }
    
    ll val=-1;
    for(ll i=2;i<=n;i++){
        int check=1;
        for(ll j=i;j<=n;j+=i){
            if(s[j-1]!=c){
                check=0;
                break;
            }
        }
        if(check){
            val=i;
            break;
        }
    }

    if(val!=-1){
        cout<<1<<"\n"<<val<<endl;
    }
    else{
        cout<<2<<"\n"<<n-1<<" "<<n<<"\n";
    }
    return;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}