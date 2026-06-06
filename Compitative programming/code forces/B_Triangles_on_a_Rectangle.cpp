#include<bits\stdc++.h>
using namespace std;
long long check(vector<long long> a1,vector<long long> a2,long long a,long long b){
    long long x1,x2,x3,y1,y2,y3;
    x1=a;
    x2=a;
    x3=b;
    y1=a1[0];
    y2=a1.back();

    long long maxi=0;
    for(long long i=0;i<a2.size();i++){
        long long y3=a2[0];
        long long ans=abs(x1*(y2-y3)+x2*(y3-y1)+x3*(y1-y2));
        maxi=max(maxi,ans);
    }
    return maxi;
}

void solve(){

    long long h,w;
    cin>>h>>w;

    long long k1,k2,k3,k4;

    cin>>k1;
    vector<long long> h1(k1);
    for(long long i=0;i<k1;i++){
        cin>>h1[i];
    }
    cin>>k2;
    vector<long long> h2(k2);
    for(long long i=0;i<k2;i++){
        cin>>h2[i];
    }
    cin>>k3;
    vector<long long> v1(k3);
    for(long long i=0;i<k3;i++){
        cin>>v1[i];
    }
    cin>>k4;
    vector<long long> v2(k4);
    for(long long i=0;i<k4;i++){
        cin>>v2[i];
    }
    
    long long maxi=0;
    maxi=max(maxi,check(h1,h2,0,w));
    maxi=max(maxi,check(h2,h1,w,0));
    maxi=max(maxi,check(v1,v2,0,h));
    maxi=max(maxi,check(v2,v1,h,0));
    cout<<maxi;
    cout<<"\n";
    
}


int main(){
    int t;
    cin>>t;
    while (t--){
        solve();
    }
}