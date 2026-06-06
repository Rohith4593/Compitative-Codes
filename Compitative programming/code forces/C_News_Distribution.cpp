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
const int N=5000005;
int parent[N];
int Size[N];

int ultimate_parent(int u){
    if(u==parent[u]){
        return u;
    }
    return parent[u]=ultimate_parent(parent[u]);
}

int union_find(int u,int v){
    int pu=ultimate_parent(u);
    int pv=ultimate_parent(v);
    if(pu==pv)return 0;
    if(Size[pu]>Size[pv]){
        Size[pu]+=Size[pv];
        parent[pv]=pu;
    }
    else{
        Size[pv]+=Size[pu];
        parent[pu]=pv;
    }
    return 1;
}

int main(){
    int t,m;
    cin>>t>>m;

    for(int i=0;i<N;i++){
        parent[i]=i;
    }

    for(int i=0;i<N;i++){
        Size[i]=1;
    }

    while(m--){
        int n;
        cin>>n;
        vector<int> temp(n);
        for(int i=0;i<n;i++){
            int val;
            cin>>val;
            temp[i]=val;
            if(i>0){
                union_find(temp[i-1],temp[i]);
            }    
        }
    }

    for(int i=1;i<=t;i++){
        cout<<Size[ultimate_parent(i)]<<" ";
    }
}
