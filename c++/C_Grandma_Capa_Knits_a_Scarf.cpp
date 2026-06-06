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
    string s;
    cin>>n;
    cin>>s;

    int ans=INT_MAX;
    for(char c='a';c<='z';c++){
        int l=0;
        int h=n-1;
        int t=0;
        while(l<h){
            if(s[l]==s[h]){
                l++;
                h--;
            }
            else if(s[l]==c){
                l++;
                t++;
            }
            else if(s[h]==c){
                h--;
                t++;
            }
            else{
                t=-1;
                break;
            }
        }   
        if(t!=-1){
            ans=min(ans,t);
        }
    }
    if(ans==INT_MAX)  cout<<-1;
    else cout<<ans;
    cout<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}