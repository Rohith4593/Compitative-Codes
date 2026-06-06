#include<bits/stdc++.h>
using namespace std;


void solve(){
    long long a,b;
    cin>>a>>b;
    
    long long dif=b-a;
   
    if(dif>=1 && a>=dif*2 && b>=dif*3)cout<<"Bob"<<"\n";
    else cout<<"Alice"<<"\n";
    

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}