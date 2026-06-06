#include<bits/stdc++.h>
using namespace std;


void solve(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    vector<int> ans;
    int maxi=0,c=0;
    for(auto i:arr) maxi=max(maxi,i);
    for(int i=0;i<n;i++){
        if (arr[i]==maxi) {
            c+=1  ;         
        }
    }
    cout<<c;
    cout<<"\n";
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
