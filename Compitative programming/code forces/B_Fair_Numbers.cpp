#include<bits/stdc++.h>
using namespace std;


void solve(){
    long long a;
    cin>>a;

    while(1){
        long long temp=a;
        int flag=1;
        while(temp){

            int last=temp%10;
            if (last==0){
                temp/=10;
                continue;
            }
            if (a%last!=0){
                flag=0;
                break;
            }
            temp/=10;
        }
        if(flag) break;
        a+=1;
    }
    cout<<a;
    
    
    cout<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}