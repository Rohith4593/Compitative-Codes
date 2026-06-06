#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;

    for(char c='a';c<='z';c++){
        int flag=1;
        for(int i=0;i<n;i++){
            if(s[i]==c){
                flag=0;
                break;
            }
        }
        if(flag){
            cout<<c<<endl;
            return;
        }
    }

    for(char c='a';c<='z';c++){
        for(char a='a';a<='z';a++){
            int flag=1;
            for(int i=0;i<n-1;i++){
                if(s[i]==c && s[i+1]==a){
                    flag=0;
                    break;
                }
            }
            if(flag){
                cout<<c<<a<<endl;
                return;
            }
        }
    }

    for(char c='a';c<='z';c++){
        for(char a='a';a<='z';a++){
            for(char b='a';b<='z';b++){ 
            int flag=1;
            for(int i=0;i<n-2;i++){
                if(s[i]==c && s[i+1]==a && s[i+2]==b){
                    flag=0;
                    break;
                }
            }
            if(flag){
                cout<<c<<a<<b<<endl;
                return;
            }
        }
    } 
    }

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}