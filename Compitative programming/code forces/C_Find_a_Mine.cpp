#include<bits/stdc++.h>
using namespace std;
//#define int long long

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
    https://atcoder.jp/contests/practice/tasks/practice_1
    
    https://codeforces.com/problemset/problem/1934/C
    past contest problem - d 
    past contest codechef - c
    cp31 -2

    
    AB -1
    c -2
    d

    acb 
    d -2

    acdb
    e



    
*/
int ask(int x,int y){
    cout<<"? "<<x<<" "<<y<<endl;
    int a; cin>>a ; return a;
}

void check(vector<int> &arr){

}

void solve(){
    int n,m;
    cin>>n>>m;

    int dis=ask(1,1);
    
    int x1=-1,y1=-1,x2=-1,y2=-1;
    x1=min(dis+1,n);
    y1=(dis+1)-x1+1;

    y2=min(dis+1,m);
    x2=(dis+1)-y2+1;

    int val=ask(x1,y1);
    int val2=ask(x2,y2);
    if(val%2==1){
        int mid=val2/2;
        x2+=mid;
        y2-=mid;
        cout<<"! "<<x2<<" "<<y2<<endl;
        return;
    }
    if(val2%2==1){
        int mid=val/2;
        x1-=mid;
        y1+=mid;
        cout<<"! "<<x1<<" "<<y1<<endl;
        return;
    }
    int mid=val/2;
    int val3=ask(x1-mid,y1+mid);
    if(val3==0){
        cout<<"! "<<x1-mid<<" "<<y1+mid<<endl;
    }
    else{
        cout<<"! "<<x2+(val2/2)<<" "<<y2-(val2/2)<<endl;
    }
    


}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
