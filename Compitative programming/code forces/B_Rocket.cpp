#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);

    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:a) cin>>it;

    
    6
    2 4
    3 7
*/
int ask(int a){
    
    cout<<a<<endl;
    int x;
    cin>>x;

    if(x==0){
        exit(0);
    }

    return x;
}

void solve(){
   int m,n;
   cin>>m>>n;

   vector<int> p(n,0);
   for(int i=0;i<n;i++){
        int a=ask(1);
        if(a==0) exit(0);

        if(a==1) p[i]=1;
        else{
            p[i]=-1;
        }
   }

   int l=1,h=m;

   int idx=0;
   while(l<=h){
        int mid=(l+h)/2;
        int a=ask(mid)*p[idx];

        idx++;
        idx%=n;

        if(a==-1){
            h=mid-1;
        }
        else{
            l=mid+1;
        }

   }
}

int main(){
  
    solve();
   
}
