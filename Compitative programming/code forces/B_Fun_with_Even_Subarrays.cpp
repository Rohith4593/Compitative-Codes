#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    int j=n-1;
    int c=0;
    int prev=arr[j];
    int con=0;
    while (j>=0){
        
        while(j>=0 && prev==arr[j]){
            j-=1;
            con+=1;
        }
        if(j>=0){
            c+=1;
            j=j-con;
            con*=2;
        }

    }
    cout<<c<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}