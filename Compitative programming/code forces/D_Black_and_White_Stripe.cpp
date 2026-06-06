#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int solve(){
    long long n,k;
    cin>>n>>k;
    string s;
    cin>>s;

    int need=0;
    for (int i=0;i<k;i++){
        if(s[i]=='W') need+=1;

    }

    int mini=need;
    for(int i=k;i<n;i++){
        if (s[i-k]=='W'){
            need-=1;
        }
        if (s[i]=='W') {
            need+=1;
        }
        mini=min(mini,need);    
    }
    cout<<mini<<"\n";
    
}

int main() {
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
