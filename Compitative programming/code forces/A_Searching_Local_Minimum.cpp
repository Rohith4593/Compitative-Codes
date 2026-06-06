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
int ask(int a,int n){
    if(a==0 or a==n+1){
        return INT_MAX;
    }
    cout<<"? "<<a<<endl;
    int x;
    cin>>x;
    return x;
}
void solve(){
   int n;
   cin>>n;

   int l=1,h=n;

   while(l<=h){
        int mid=(l+h)/2;
        int y=ask(mid,n);
        int x=ask(mid-1,n);
        int z=ask(mid+1,n);

        if(x>y and y<z){
            cout<<"! "<<mid<<endl;
            return;
        }

        if(x<y){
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
