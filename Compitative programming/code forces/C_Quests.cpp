#include<bits/stdc++.h>
using namespace std;


void solve(){
    long long n,k;
    cin>>n>>k;

    vector<long long> a(n);
    vector<long long> b(n);
    
    for(auto &it:a) cin>>it;
    for(auto &it:b) cin>>it;

    long long maxi=0,i=0,su=0,t_maxi=0;
    while(i<n){
        if(k<=0) break;

        su+=a[i];
        k-=1;
        t_maxi=max(t_maxi,b[i]);
        maxi=max(maxi,su+(t_maxi*k));
        i+=1;
    }
    cout<<maxi;
    cout<<"\n";
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
