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
   
}

int main(){
    int t;
    cin>>t;


    cout<<"? "<<1<<" "<<3<<endl;
    int s13;
    cin>>s13;

    cout<<"? "<<1<<" "<<2<<endl;
    int s12;
    cin>>s12;

    cout<<"? "<<2<<" "<<3<<endl;
    int s23;
    cin>>s23;

    vector<int> ans(t+1);

    ans[1]=s13-s23;
    ans[3]=s13-s12;
    ans[2]=s13-ans[1]-ans[3];

    for(int i=4;i<=t;i++){
        cout<<"? "<<i-1<<" "<<i<<endl;
        int x;
        cin>>x;
        ans.push_back(x-ans.back());
    }

    cout<<"! ";
    for(int i=1;i<=t;i++){
        cout<<ans[i]<<" ";
    }
    
}
