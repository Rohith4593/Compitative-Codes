#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int solve(){
    long long n,k,b,s;
    cin>>n>>k>>b>>s;
    vector<long long> ans(n,0);

    ans[0]=k*b;
    if ((k*b)>s) { cout<<-1<<"\n"; return 0; }

    s-=(k*b);

    int i=1;
    while (i<n && s>0 ){
        if ((k-1)<=s) {s-=(k-1); ans[i]=(k-1);}
        i+=1;

    }
    if (s<=k-1){
        ans[0]+=s;
        for (int i=0;i<n;i++){
            cout<<ans[i]<<" ";
        }
        cout<<"\n";
    }
    else{
        cout<<-1<<"\n";
    }
    return 0;
}

int main() {
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
