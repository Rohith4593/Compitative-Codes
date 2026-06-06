#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// for(auto &it:arr) cin>>it;
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;

void solve(){
    int a,b;
    cin>>a>>b;

    int c=0;
    int minus=abs(a-b);
    if(minus==0){
        cout<<1<<endl;
        for(int i=0;i<a;i++){
            cout<<1<<" ";
        }
        for(int i=0;i<b;i++){
            cout<<-1<<" ";
        }
        cout<<endl;
    }
    else{
        for(int i=1;i*i<=minus;i++){
            if(minus%i==0){
                c+=1;
                if(i!=minus/i){
                    c+=1;
                }
            }
        }
        cout<<c<<endl;
        for(int i=0;i<a;i++){
            cout<<1<<" ";
        }
        for(int i=0;i<b;i++){
            cout<<-1<<" ";
        }
        cout<<endl;

    }


}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}