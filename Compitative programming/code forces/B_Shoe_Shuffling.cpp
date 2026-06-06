#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int solve(){
    long long n;
    cin>>n;
    vector<long long> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int i=0;
    vector<long long> ans;
    while (i<n){
        if (i+1<n && arr[i]==arr[i+1]){
            ans.push_back(i+2);
            ans.push_back(i+1);
            i+=2;
        }
        else if(i>0 && arr[i]==arr[i-1]){
            long long ele=ans.back();
            ans.pop_back();
            ans.push_back(i+1);
            ans.push_back(ele);
            i+=1;
        }
        else{
            cout<<-1<<"\n";
            return 0;
        }
    }

    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
    cout<<"\n";
}

int main() {
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
