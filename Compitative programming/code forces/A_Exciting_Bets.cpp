#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin>>t;
    while(t--){ 
        long long x,y;
        cin>>x>>y;
      
        long long ans=abs(x-y);
        if (ans==0) cout<<0<<" "<<0<<"\n";
        else cout<<ans<<" "<<min(x%ans,ans-x%ans)<<"\n";
    }    

}
// 39 50

// 11 min(39,11-x%11)