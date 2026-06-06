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

char ask(char a,char b){
    cout<<"? "<<a<<" "<<b<<endl;
    char x; cin>>x ; return x;
}

int solve(string s, char c){
    int l=0,h=s.size()-1;
    int ans=h+1;
    int idx;
    while(l<=h){
        int mid=(l+h)/2;
        char parity=ask(s[mid],c);
        //  a,b
        /*
            ab c
            <
            >
        */

        if(parity=='>'){
            h=mid-1;
        }
        else{
            l=mid+1;
        }
    }

    return l;
}



void deconstruct(string &s,int i,char c){

    string temp="";

    for(int it=0;it<s.size();it++){

        if(it==i){
            temp+=c;
        }

        temp+=s[it];
    }

    if(i==s.size()){
        temp+=c;
    }

    s=temp;
}

int main(){
    int n,q;
    cin>>n>>q;

    string s="";
    char c=ask('A','B');
    if(c=='>'){
        s+="BA";
    }
    else{
        s+="AB";
    }

    for(char c='C';c<('A'+n);c++){
        int i=solve(s,c);
        deconstruct(s,i,c);
    }
    cout<<"! "<<s<<endl;

}
