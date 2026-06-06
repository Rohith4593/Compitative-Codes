#include<bits/stdc++.h>
using namespace std;


void pval(int val){cout<<val<<endl;}

void parr(vector<int> &arr){
    cout<<"[ ";
    for(auto it:arr){
        cout<<it<<" , ";
    }
    cout<<"]"<<endl;
}

vector<int> primes;
void prime(int n){
    primes.resize(n+1,1);

    primes[0]=primes[1]=0;
    for(int i=2;i*i<=n;i++){
        if(!primes[i]) continue;
        for(int j=i*2;j<n;j+=i){
            primes[j]=0;
        }
    }
}

/* 
    // for rough use
    __builtin_popcountll(n) -> set bit counts
    rohith venkatachalam selvi harshan
    
*/


void solve(){
   
}

int main(){
    int a,b,c;
    cin>>a>>b>>c;

    string s;
    cin>>s;

    cout<<a+b+c<<" "<<s<<"\n";
    return 0;
}
