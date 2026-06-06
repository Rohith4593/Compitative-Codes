#include<bits/stdc++.h>
using namespace std;

int check(int i,int j,int n,int m,string &a,string &b){
    while(i < n && j < m){
        if(a[i] != b[j]) return -1;
        i++;
        j++;
    }
    return (n - i) + (m - j);
}

int givelen(int i,int j,int n,int m,string &a,string &b){

    if(i >= n || j >= m) return 2147483646;

    int c = check(i, j, n, m, a, b);
    if(c != -1) return c;

    int mini = 2147483646;

   
    mini = min(mini, 1 + givelen(i+1, j, n, m, a, b));
    mini = min(mini, 1 + givelen(i, j+1, n, m, a, b));
    mini = min(mini, 1 + givelen(i, j, n-1, m, a, b));
    mini = min(mini, 1 + givelen(i, j, n, m-1, a, b));

    return mini;
}

void solve(){
    string a,b;
    cin >> a >> b;

    int n = a.length() ;
    int m = b.length() ;

    cout << givelen(0, 0, n, m, a, b) << "\n";
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
