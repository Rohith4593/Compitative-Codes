#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n , q;
    cin >> n >> q;

    vector<int> a(n);
    vector<int> b(n);
    vector<int> prefix(n+1,0);

    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    for(int i=0;i<n;i++){
        cin>>b[i];
    }

    for(int i=n-1;i>=0;i--){
        a[i]=max(a[i],b[i]);
        if (i<n-1) a[i]=max(a[i],a[i+1]);
    }

    // construcr prefix

    for(int i=1;i<=n;i++){
        prefix[i]=prefix[i-1]+a[i-1];
    }

    while(q--){
        int l,r;
        cin>>l>>r;
        cout<<prefix[r]-prefix[l-1]<<" ";
    }
    cout<<"\n";

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}