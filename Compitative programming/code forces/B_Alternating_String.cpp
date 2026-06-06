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
    for(auto it:a) cin>>it;

    
    6
    2 4
    3 7

*/

void solve(){
    string s;
    cin>>s;

    int i=0;
    int n=s.size();
    int m=0;
    bool three=false;
    bool two=false;

    while(i<n){
        char curr=s[i];
        int c=0;
        while(i<n and s[i]==curr){
            i++;
            c++;
        }

        if(c==3){
            if(two or three){
                cout<<"NO\n";
                return;
            }
            three=true;
        }

        if(c==2){
            if(three){
                cout<<"NO\n";
                return;
            }
            two=true;
        }

        if(c>3){
            cout<<"NO\n";
            return;
        }
        if(c>=2){
            m+=1;
        }
        
        if(m>=3){
            cout<<"NO\n";
            return;
        }
    }

    cout<<"YES\n";

    
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
