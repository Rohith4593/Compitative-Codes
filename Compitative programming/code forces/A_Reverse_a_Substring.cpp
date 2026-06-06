#include<bits/stdc++.h>
using namespace std;



int main(){
    int t;
    cin>>t;
    string s;
    cin>>s;
    int flag=1;

    for(int i=0;i<t-1;i++){
        if(s[i]>s[i+1]){
            flag=0;
            cout<<"YES"<<"\n";
            cout<<i+1<<" "<<i+2;
            break;
        }
    }
    if(flag) cout<<"NO";
}
