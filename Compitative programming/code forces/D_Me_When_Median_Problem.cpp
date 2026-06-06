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


void solve(){
    int n;
    cin>>n;

    vector<int> a(n);
    for(auto &it:a) cin>>it;

    vector<int> b(n);
    for(auto &it:b) cin>>it;

    int l=0,h=2*n;
    while(l<=h){
        int mid=(l+h)/2;
        int low=0,high=0,nt=0;

        for(int i=0;i<n;i++){
            if(a[i]>=mid and b[i]>=mid){
                high++;
                nt=1;
            }
            else if(a[i]<mid and b[i]<mid){
                if(nt!=-1){
                    nt=-1;
                    low++;
                }
            }
        }

        if(high>low){
            l=mid+1;
        }
        else{
            h=mid-1;
        }
    }
    cout<<l-1<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
