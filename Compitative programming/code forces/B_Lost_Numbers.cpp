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
int diff(int a,int b,int c){
    if(c==b){
        return a;
    }
    if(c==a){
        return b;
    }
}
int common(int a,int b,int c,int d){
    if(a==c or a==d){
        return a;
    }
    if(b==c or b==d){
        return b;
    }
}
void solve(){
    vector<int> arr={4, 8, 15, 16, 23, 42};
    
    vector<int> ans(6);

    map<int,pair<int,int>> mp;
    for(int i=1;i<6;i++){
        for(int j=0;j<i;j++){
            mp[arr[i]*arr[j]]={arr[i],arr[j]};
        }
    }

    cout<<"? "<<1<<" "<<2<<endl;
    int x1;
    cin>>x1;
    auto [a,b]=mp[x1];

    cout<<"? "<<2<<" "<<3<<endl;
    int x2;
    cin>>x2;
    auto [c,d]=mp[x2];

    ans[1]=common(a,b,c,d);
    ans[0]=diff(a,b,ans[1]);
    ans[2]=diff(c,d,ans[1]);

    cout<<"? "<<4<<" "<<5<<endl;
    int x3;
    cin>>x3;
    auto [e,f]=mp[x3];

    cout<<"? "<<5<<" "<<6<<endl;
    int x4;
    cin>>x4;
    auto [g,h]=mp[x4];

    ans[4]=common(e,f,g,h);
    ans[3]=diff(e,f,ans[4]);
    ans[5]=diff(g,h,ans[4]);

    cout<<"! ";
    for(auto it:ans) cout<<it<<" ";
    cout<<endl;
}

int main(){
   
    solve();
   
}
