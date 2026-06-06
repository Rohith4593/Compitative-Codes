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
ll Mod=1e9 + 7;
ll N=4e4 + 5;
vector<ll> palindromes;

bool check(ll n){
    string s=to_string(n);
    string temp=s;
    reverse(s.begin(),s.end());
    return (s==temp);
}


int main(){

    for(int i=1;i<N;i++){
        if(check(i)){
            palindromes.push_back(i);
        }
    }

    vector<int> dp(N+1,0);
    dp[0]=1;

    for(int p : palindromes){
            for(int i = p; i <= N; i++){
                dp[i] = (dp[i] + dp[i - p]) % Mod;
            }
        }

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        cout<<dp[n]<<endl;
    }
}
