#include<bits/stdc++.h>
using namespace std;


void solve(){
    int n;
    cin>>n;

    string s;
    cin>>s;

    map<char,int> frq;
    vector<int> arr(n);

    int count=0;
    for(int i=0;i<n;i++){
        frq[s[i]]++;
        if(frq[s[i]]==1){
            count++;
        }
        arr[i]=count;
    }
    int ans=0;
    for(int i=0;i<n;i++){
        ans+=arr[i];
    }
    cout<<ans;
    cout<<"\n";
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
