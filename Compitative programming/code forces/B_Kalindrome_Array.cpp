#include<bits/stdc++.h>
using namespace std;
#define ll long long

int palindrome(vector<ll> &arr){
    int i=0;
    int j=arr.size()-1;

    while(i<j){
        if(arr[i]!=arr[j])return 0;
        i+=1;
        j-=1;
    }
    return 1;
}
int solve(){
    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    if(palindrome(arr)==1) {
        cout<<"YES";
        return 0;
    }

    int s=0,e=n-1;
    while(s<=e){
        if(arr[s]!=arr[e]) break;
        s+=1;
        e-=1;
    }
    if(s>=e){
        cout<<"YES";
        return 0;
    }
    int first=arr[s];
    int last=arr[e];

    vector<ll> t1;
    vector<ll> t2;
    for(int i=s;i<=e;i++){
        if(arr[i]!=first)t1.push_back(arr[i]);
        if(arr[i]!=last)t2.push_back(arr[i]);
    }
    if (palindrome(t1) || palindrome(t2)){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;



}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
        cout<<endl;
    }
}