#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while (t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        
        for(int i=0;i<n;i++) cin>>arr[i];

        int a=arr[0];
        for(int i=1;i<n;i++) a&=arr[i];

        cout<<a<<"\n";

    }
    return 0;
}
