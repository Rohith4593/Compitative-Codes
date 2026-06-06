#include<bits/stdc++.h>
using namespace std;


void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;

    int bal=0,ops=0;
    for(int i=0;i<s.length();i++){
        if(s[i]=='(')bal+=1;
        else bal-=1;

        if(bal<0){
            ops+=1;
            bal=0;
        }
    }
    cout<<bal<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
