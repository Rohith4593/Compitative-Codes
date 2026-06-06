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
    
    ll n,k;
    cin>>n>>k;
    
    vector<int> fre(21,0);
    for(int i=0;i<n;i++){ 
        int x;
        cin>>x;
        int logval=log2(x);
        fre[logval]++;
    }    

    int op=0;
    int h=0;
    while(op<n){
        int w=k;
        for(int i=20;i>=0;i--){
            while(fre[i]>0 && (1<<i)<=w){
                fre[i]--;
                w-=(1<<i);
                op++;
            }       
        }
        h++;
    }
    cout<<h<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}