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
    for(auto it:a) cin>>it;

    
    6
    2 4
    3 7

*/

void solve(){
    int n;
    cin>>n;

    vector<vector<int>> arr(n+1);
    vector<int> respect(n+1,0);
    for(int i=1;i<=n;i++){
        int a,b;
        cin>>a>>b;
        if(a==-1) continue;
        arr[a].push_back(i);
        if(b==1){
            respect[i]=1;
        }
    }

    vector<bool> ans(n+1,false);
    bool fin=false;
    for(int i=1;i<=n;i++){
        if(respect[i]==0) continue;

        bool flag=true;
        for(auto x:arr[i]){
            if(respect[x]==0){
                flag=false;
                break;
            }
        }
        ans[i]=flag;
        if(flag) fin=true;
    }
    
    if(fin){ 
    for(int i=1;i<=n;i++){
        if(ans[i]) cout<<i<<" ";
    }
    }
    else{
        cout<<-1;
    }
}

int main(){
   
    solve();
    
}
