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
    string a,b;
    cin>>a;
    cin>>b;
    
    int n=a.size();
    for(int i=0;i<n;i++){
        if(a[i]==b[i]) continue;
        if(a[i]>='a' and a[i]<='z' and b[i]>='a' and b[i]<='z'){
            if(a[i]<b[i]){
                cout<<-1;
            }
            else{
                cout<<1;
            }
            return;
        }

        if(a[i]>='A' and a[i]<='Z' and b[i]>='A' and b[i]<='Z'){
            if(a[i]<b[i]){
                cout<<-1;
            }
            else{
                cout<<1;
            }
            return;
        }
        if(a[i]>='a' and a[i]<='z'){
            int c2=b[i]-'A';
            int c1=a[i]-'a';
            if(c2==c1) continue;
            if(c2>c1){
                cout<<-1;
                return;
            }
            else{
                cout<<1;
                return;
            }
        }
        if(b[i]>='a' and b[i]<='z'){
            int c2=b[i]-'a';
            int c1=a[i]-'A';
            if(c2==c1) continue;
            if(c2>c1){
                cout<<-1;
                return;
            }
            else{
                cout<<1;
                return;
            }
        }
    }
    cout<<0;

}

int main(){
    solve();
    
}