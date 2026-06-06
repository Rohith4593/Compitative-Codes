#include<bits/stdc++.h>
using namespace std;
int d(int n){
    int sum=0;
    while(n){
        sum+=(n%10);
        n/=10;
    }
    return sum;
}

void solve(){
    long long a;
    cin>>a;
    
    int cnt=0;
    for(int y=a;y<a+100;y++){
        if(y-d(y)==a){
            cnt++;
        }
    }
    cout<<cnt<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}