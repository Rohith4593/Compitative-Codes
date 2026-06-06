#include<iostream>
#include<bits\stdc++.h>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){

        long long n,x;
        cin>>n>>x;

        vector<float> arr(n);
        for(int i=0;i<n;i++) cin>>arr[i];

        long long  maxi=0;
        double mini=0;
        for(int i=0;i<n;i++){
            maxi+=ceil(arr[i]/x);
            mini+=arr[i];
        }
        cout<<ceil(mini/x)<<" "<<maxi<<endl;

    }
}