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
int query(int l,int r){

    cout<<"? "<<l<<" "<<r<<endl;
    int x;
    cin>>x;
    return x;
}
void show(int val){
    cout<<"! "<<val<<endl;
}

void solve(){
    int n;
    cin>>n;

    int sidx=query(1,n);
    if(n==2){
        if(sidx==1){
            show(2);
        }
        else{
            show(1);
        }
        return;
    }
    int find=-1;
    if(sidx!=1){ 
        find=query(1,sidx);
    }

    if(find==sidx){
        int ans,l=1,h=sidx-1;

        while(l<=h){
            int mid=(l+h)/2;
            if(query(mid,sidx)==sidx){
                ans=mid;
                l=mid+1;
            }
            else{
                h=mid-1;
            }
        }
        show(ans);
    }
    else{
        int ans,l=sidx+1,h=n;

        while(l<=h){
            int mid=(l+h)/2;
            if(query(sidx,mid)==sidx){
                ans=mid;
                h=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        show(ans);
    }
    
}

int main(){
    solve();
}
