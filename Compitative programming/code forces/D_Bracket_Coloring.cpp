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
    vector<ll> a(n);
    for(auto it:a) cout<<it<<" ";


*/

void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;

    map<string,int> mp;
    mp["()"]=1;
    mp[")("]=2;

    vector<char> stack;
    vector<int> ans;

    int c1=0,c2=0;
    

    for(int i=0;i<n;i++){
        if(stack.empty()){
            stack.push_back(s[i]);
        }
        else{
            if(stack.back()=='(' and s[i]==')'){
                
                ans.push_back(2);
                ans.push_back(2);
                stack.pop_back();
                c1=1;
            }
            else if(stack.back()==')' and s[i]=='('){
                stack.pop_back();
                ans.push_back(1);
                ans.push_back(1);
                c2=1;
            }
            else{
                stack.push_back(s[i]);
            }
        }
    }
    if(!stack.empty()){
        cout<<-1<<endl;
        return;
    }
    cout<<c1+c2<<endl;
    if(c1+c2==1){
        for(auto it:ans) cout<<1<<" ";
    }
    else{ 
        for(auto it:ans) cout<<it<<" ";
    }
    cout<<endl;
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
