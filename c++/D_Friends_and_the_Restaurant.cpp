#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll n;
    cin>>n;
    vector<ll> x(n),y(n);
    
    for(auto &it:x) cin>>it;
    for(auto &it:y) cin>>it;

    vector<ll> pos,neg;
    for(int i=0;i<n;i++){
        ll val=x[i]-y[i];
        if(val<=0){ 
            neg.push_back(x[i]-y[i]);
        }
        else{
            pos.push_back(val);
        }    
    }

    sort(neg.begin(),neg.end());
    sort(pos.begin(),pos.end());

    int i=0;
    int j=pos.size()-1;
    int l=neg.size();
    

    // for(auto it:pos) cout<<it<<" ";
    // cout<<endl;
    // for(auto it:neg) cout<<it<<" ";
    // cout<<endl;

    ll cnt=0;
    while(i<l && j>=0){
        while(j>=0 && neg[i]+pos[j]>0) j--;
        if(j>=0 && pos[j]+neg[i]<=0) {
            cnt+=1;
            i+=1;
            j--;
        }
    }
    // cout<<cnt<<" "<<i<<endl;
    cnt+=(l-i)/2;
    cout<<cnt<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}