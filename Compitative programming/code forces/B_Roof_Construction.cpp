#include<bits\stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    int closest=1;
    while (closest<<1 <n){
        closest<<=1;
    }   
    for(int i=n-1;i>=closest;i--){
        cout<<i<<" ";
    }
    cout<<0<<" ";
    for(int i=1;i<closest;i++){
        cout<<i<<" ";
    }
    cout<<"\n";
    
}


int main(){
    int t;
    cin>>t;
    while (t--){
        solve();
    }
}