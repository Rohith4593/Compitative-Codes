#include<bits/stdc++.h>
using namespace std;

long long get(long long n, long long d){
    
    if(d==1)return n+1;
    long long c=0;
    while(n>0){
        c+=1;
        n/=d;
    }
    return c;
}
void solve(){
    long long a,b;
    cin>>a>>b;

    long long mini=get(a,b);
    long long temp=0;
    long long c;
    while(1){
        temp+=1;
        c=get(a,b+temp)+temp;
        if(c>mini) break;
        mini=c;
    }
    cout<<mini;
    cout<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}