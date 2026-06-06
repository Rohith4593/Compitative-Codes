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
    for(auto it:a) cin>>it;

    
    6
    2 4
    3 7

*/

void solve(){
    ll n,m;
    cin>>n>>m;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    vector<ll> b(m);
    for(auto &it:b) cin>>it;
    
    vector<ll> odd;
    vector<ll> even;

    for(int i=0;i<n;i++){
        if(i%2==0){
            even.push_back(arr[i]);
        }
        else{
            odd.push_back(arr[i]);
        }
    }

    sort(even.begin(),even.end());
    sort(odd.begin(),odd.end());

    ll total=accumulate(arr.begin(),arr.end(),0LL);

    bool f1=true,f2=true;
    for(auto it:b){
        if((it-1)%2==0){
            if(!even.empty() and  even.back()>0){
                f1=false;
                total-=even.back();
                even.pop_back();
            }
            else{
                if(f1)total-=even.back();
                f1=false;
            }
        }
        else {
            if(!odd.empty() && odd.back()>0){
                f2=false;
                total-=odd.back();
                odd.pop_back();
            }
            else{
                if(f2)total-=odd.back();
                f2=false;
            }
        }
        
    }
    cout<<total<<endl;

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
