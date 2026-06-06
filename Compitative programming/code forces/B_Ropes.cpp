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


int check(vector<int> &arr,double val){
    int c=0;
    for(int i=0;i<arr.size();i++){
        c+=(int)(arr[i])/val;
        // if(fmod(arr[i],val)==0){
        //     c--;
        // }
    }
    return c;

}
void solve(){
    int n,k;
    cin>>n>>k;

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    double pre=1e-6;

    double l=0,h=1e9;

    double ans=0;
    for(int i=0;i<60;i++){ 
        double mid=(l+h)/2;
        
        if(check(arr,mid)>=k){
            ans=max(ans,mid);
            l=mid;
            //h=mid+pre;
        }
        else{
            h=mid;
        }
    }
    cout<< fixed << setprecision(6);
    cout<<ans<<endl;
  

}

int main(){
   
    solve();
    
}
