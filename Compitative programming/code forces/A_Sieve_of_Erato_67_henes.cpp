#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    int six=0;
    for(int i=0;i<n;i++){
        if(arr[i]==67){
            six=1;
            break;
        }
    }
    if(six ){
        cout<<"YES";
    }
    else{
        cout<<"NO";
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