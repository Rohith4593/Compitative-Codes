#include<bits/stdc++.h>
using namespace std;
vector<bool> sive(50000,true);
int ll=50000;
void solve(){
    long long a;
    cin>>a;

    long long i=0,val1=0,val2=0;
    for(i=1+a;i<ll;i++){
        if(sive[i]){
            val1=i;
            break;
        }
    }
    for(i=i+a;i<ll;i++){
        if(sive[i]){
            val2=i;
            break;
        }
    }
    cout<<val1*val2;
    cout<<"\n";
}

int main(){
    for(int i=2;i<=50000;i++){
        int j=i*2;
        while(j<50000){
            sive[j]=false;
            j+=i;
        }
    }
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}