#include<iostream>
#include<bits\stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long> arr(n);
        for(long long i=0;i<n;i++){
            cin>>arr[i];
        }
        long long one=0,zero=0;
        for(long long i=0;i<n;i++){
            if (arr[i]==1) one+=1;
            else if(arr[i]==0) zero+=1;
        } 
        long long ways=pow(2,zero)*one;
        cout<<ways<<"\n"; 

    }
    return 0;
}