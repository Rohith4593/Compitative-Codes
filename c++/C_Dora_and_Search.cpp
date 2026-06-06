#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    int i=0,j=n-1;
    int maxi=n,mini=1;

    while(i<j && (arr[i]==mini or arr[j]==maxi or arr[i]==maxi or arr[j]==mini)){
        if(arr[i]==mini){
            i+=1;
            mini=mini+1;
        }
        else if(arr[i]==maxi){
            i+=1;
            maxi=maxi-1;
        }
        else if(arr[j]==mini){
            j-=1;
            mini+=1;
        }
        else{
            j-=1;
            maxi-=1;
        }
    }
    
    if(i<j){
        cout<<i+1<<" "<<j+1;
    }
    else cout<<-1;

    cout<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}