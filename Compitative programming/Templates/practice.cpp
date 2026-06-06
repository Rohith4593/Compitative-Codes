#include<bits/stdc++.h>
#define ll long long
using namespace std;
void solve(){
    long long n;
    cin >> n;
    long long mod = 1000000007;

    long long ans = (n % mod) * ((n + 1) % mod) % mod;
    ans = ans * ((mod + 1) / 2) % mod;   // divide by 2

    long long add = (n % mod) * (n % mod) % mod;
    add = (add + n) % mod;
    add = add * ((mod + 1) / 2) % mod;   // divide by 2
    add = add * (n % mod) % mod;

    ans = (ans + add) % mod;
    ans = (2022 * ans) % mod;

    cout << ans << endl;
}

int main(){
    int t;
    cin>>t;
    solve();
}