#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define append push_back
#define pop pop_back
#define all(x) x.begin(), x.end()
#define endl '\n'

void solve() {
    string s;
    cin>>s;
    map<char,int> mp;
    unordered_set<int> se;
    int n=s.size();

    for(auto it:s){
        se.insert(it);
    }
    int window=se.size();

    for(int i=0;i<window;i++){
        mp[s[i]]++;
    }

    int flag=1;
    if(mp.size()<window) flag=0;

    for (int i=window;i<n;i++){
        mp[s[i-window]]--;
        if(mp[s[i-window]]==0) mp.erase(s[i-window]);
        mp[s[i]]++;
        if (mp.size()!=window){
            flag=0;
            break;
        }
    }

    if(flag) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}