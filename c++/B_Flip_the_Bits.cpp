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
    ll n;
    cin>>n;
    string a,b;
    cin>>a;
    cin>>b;

    int op=0;
    int z=0,o=0;
    for(int i=0;i<n;i++){
        z+=(a[i]=='0');
        o+=(a[i]=='1');
    }

    // cout<<z<<" "<<o;
    for(int i=n-1;i>=0;i--){
        char c=a[i];
        if(op%2==1){
            if(c=='0')c='1';
            else c='0';
        }
        if(c!=b[i]){
            if(z!=o){
                cout<<"NO\n";
                return;
            }
            op+=1;
            if(c=='0')z--;
            else o--;
            swap(z,o);
        }
        else{
            if(c=='0')z--;
            else o--;
        }
    }
    cout<<"YES\n";
    return;

    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}