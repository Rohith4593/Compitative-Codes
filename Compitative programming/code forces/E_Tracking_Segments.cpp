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
bool check(vector<pair<int,int>> &arr,vector<int> &changes,int val,int n){

    vector<int> prefix(n+1,0);
    for(int i=0;i<val;i++){
        prefix[changes[i]]=1;
    }

    for(int i=0;i<n;i++){
        prefix[i+1]+=prefix[i];
    }

    for(auto [a,b]:arr){
        if((prefix[b]-prefix[a-1])>(b-a+1)/2){
            return true;
        }
    }
    return false;

}

void solve(){
    int n,m;
    cin>>n>>m;

    vector<pair<int,int>> arr(m);
    for(int i=0;i<m;i++){
        cin>>arr[i].first>>arr[i].second;
    }

    int q;
    cin>>q;

    vector<int> changes(q);
    for(int i=0;i<q;i++){
        cin>>changes[i];
    }
    int l=1,h=q;
    int ans=-1;
    while(l<=h){
        int mid=(l+h)/2;
        if(check(arr,changes,mid,n)){
           // cout<<mid<<" *"<<endl;
            ans=mid;
            h=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    cout<<ans<<endl;

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
