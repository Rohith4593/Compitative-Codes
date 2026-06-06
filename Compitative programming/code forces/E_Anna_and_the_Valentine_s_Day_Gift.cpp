
#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    int n,m;
    cin>>n>>m;

    vector<int> arr(n);
    for(auto &it: arr) cin>>it;

    vector<int> leading(n,0);
    int digits=0;
    for(int i=0;i<n;i++){ 
        while(arr[i]%10==0){
            leading[i]++;
            digits++;
            arr[i]/=10;
        }

        while(arr[i]){
            digits++;
            arr[i]/=10;
        }
    } 
    
    sort(leading.begin(),leading.end());
    // for(auto it: leading) cout<<it<<" ";
    
    for(int i=n-1;i>=0;i-=2){
        digits-=leading[i];
    }

    if(digits<=m){
        cout<<"Anna";
    }
    else{
        cout<<"Sasha";
    }
    cout<<"\n";

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
