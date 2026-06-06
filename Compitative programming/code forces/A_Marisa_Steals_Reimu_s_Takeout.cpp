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

void solve(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(auto &it :arr) cin >> it;

    int z=0;
    int o=0;
    int t=0;
    int s=0;
    for(int i=0;i<n;i++){
        if (arr[i]==0){
            z++;
        }
        else if(arr[i]==1){
            o++;
        }
        else{
            t++;
        }
    }
    int mini = min(o,t);
    int ans = (o - mini)/3;


    ans += ((t-mini)*2)/6; 
    cout<< mini + ans + z << endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
