#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main() {
    int n,d;
    
    cin >> n >> d;
    vector<int> team(n);
    for(int i=0;i<n;i++){cin >> team[i]; }
    sort(team.begin(),team.end());

    int ans=0,i=n-1;
    while (n>0){
        int need=ceil((d*0.1)/(team[i]*0.1));
        
        if(need*team[i]>d && need<=n){ans+=1;n-=need;}
        else if(need+1<=n){ans+=1;n-=(need+1);}
        else{break;}
        i-=1;
    }
    cout<<ans;


}
