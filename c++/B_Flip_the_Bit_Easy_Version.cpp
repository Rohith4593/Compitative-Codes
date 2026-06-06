#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// for(auto &it:arr) cin>>it;
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;
void solve(){
    int n,t;
    cin>>n>>t;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;
    int k;
    cin>>k;
    k--;

    int l=k,h=k;
    int op=0;
    int curr=-1;
    while(l>=0 && h<n){
        curr=arr[l];
        while(l>=0 && arr[l]==curr){
            l--;
        }
        while(h<n && arr[h]==curr){
            h++;
        }

        if(l<0 or h>=n) break;
        op+=1;
    }

    if(curr!=arr[k]){
        op+=1;
        if(l>=0){
            curr=arr[l];
            while(l>=0 && curr==arr[l]) l--;
        }
         if(h<n){
            curr=arr[h];
            while(h<n && curr==arr[h]) h++;
        }
    }

    if(l>=0){
        while(l>=0){ 
            curr=arr[l];
            while(l>=0 && curr==arr[l]){
                l-=1;
            }
            op+=1;
        }
        if(arr[k]!=arr[0]){
            op+=1;
        }
       
    }


    if(h<n){
    
        while(h<n){ 
            curr=arr[h];
            while(h<n && curr==arr[h]){
                h+=1;
            }
            op+=1;
        }

        if(arr[k]!=arr[n-1]){
            op+=1;
        }
      
    }
    cout<<op<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}