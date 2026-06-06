#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll calculate(ll n){
    return (n*(n+1))/2;
}
void solve(){
    ll n,x,y;
    cin>>n>>x>>y;
    ll n1=n/x,n2=n/y;
    ll total=calculate(n);
    ll left=total-calculate(n-n1);

  
    ll g=(x*y)/__gcd(x,y);
    ll co=n/g;
   
    ll st=(n-n1);
    ll mi=calculate(st+co)-calculate(st);
    left-=mi;
    ll right=calculate(n2-co);
    cout<<left-right<<endl;


}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}