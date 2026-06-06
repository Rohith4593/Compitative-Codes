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
     vector<int> ask = {
        2,3,5,7,
        4,9,25,49,
        11,13,17,19,23,29,31,37,41,43,47
    };

    int cnt=0;
    bool flag=false;
    for(auto x:ask){
        cout<<x<<endl;
        string st;
        cin>>st;

        if(st=="yes") cnt++;
        
        if(cnt>=2){
            flag=true;
        }
    }
    if(flag){
        cout<<"composite"<<endl;
    }
    else{
        cout<<"prime"<<endl;
    }

}

int main(){
    solve();
}
