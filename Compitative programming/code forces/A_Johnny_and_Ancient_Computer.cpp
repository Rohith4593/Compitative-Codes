#include<bits/stdc++.h>
using namespace std;


void solve(){
    long long a,b;
    cin>>a>>b;

    long long maxi=max(a,b);
    long long mini=min(a,b);

    int c=0;
    while(maxi>mini){
        
        if(maxi%8==0 && maxi/8>=mini)maxi/=8;
        else if(maxi%4==0 && maxi/4>=mini)maxi/=4;
        else if(maxi%2==0 && maxi/2>=mini)maxi/=2;
        else break;
        c+=1;
    }

    if (maxi==mini)cout<<c<<endl;
    else cout<<-1<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
