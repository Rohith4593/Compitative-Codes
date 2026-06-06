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

    6
    2 4
    3 7

*/
ll calculate(vector<int> &v){
    sort(v.begin(),v.end(),greater<>());
    int k=v.size();

    ll total=0;
    for(int i=0 , j=k-1 ;i<k; i++,j-=2){
        total+=1LL*j*v[i];
    }
    return total;

}

void solve(){
    int n,m;
    cin>>n>>m;

    vector<vector<int>> row(100000);
    vector<vector<int>> col(100000);

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int val;
            cin>>val;
            val--;
            row[val].push_back(i);
            col[val].push_back(j);
        }
    }

    ll total=0;
    for(int i=0;i<100000;i++){
        total+=calculate(row[i]);
        total+=calculate(col[i]);
    }   
    cout<<total;
    
}

int main(){
    solve();
   
}
