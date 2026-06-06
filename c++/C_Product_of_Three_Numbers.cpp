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
    ll n;
    cin>>n;

    vector<ll> temp;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            temp.push_back(i);
            n/=i;
            if(temp.size()==2 && temp[1]!=n && temp[0]!=n){
                cout<<"YES\n";
                cout<<temp[0]<<" "<<temp[1]<<" "<<n<<endl;
                return; 
            }
        }
    }
    cout<<"NO\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}