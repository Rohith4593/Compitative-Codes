#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    int i=0,j=arr.size()-1,c=0,maxi=0,alice=0,bob=0;
    while (i<j){
        if (alice+arr[i]<bob+arr[j]){
            alice+=arr[i];
            i+=1;
            c+=1;
        }
        else if (alice+arr[i]>bob+arr[j]){
            bob+=arr[j];
            j-=1;
            c+=1;
        }
        else{
            c+=2;
            maxi=max(maxi,c);
            alice+=arr[i];
            bob+=arr[j];
            i+=1;
            j-=1;
        }
    }
    cout<<maxi<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}