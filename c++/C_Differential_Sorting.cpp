#include<bits/stdc++.h>
using namespace std;
#define ll long long
//vector<ll> arr(n);
//for(auto it:arr) cout<<it<<" ";
// int n;
// cin>>n;
// int n,k;
// cin>>n>>k;
// int n,k,l;
// cin>>n>>k>>l;
void solve(){
    int n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    if(arr[n-1]<arr[n-2]){
        cout<<-1<<endl;
    }
    else if(arr[n-1]>=0){
        cout<<n-2<<endl;
        for(int i=1;i<n-1;i++){
            cout<<i<<" "<<n-1<<" "<<n<<endl;
        }
    }
    else{
        int flag=1;
        for(int i=0;i<n-1;i++){
            if(arr[i]>arr[i+1]) {
                flag=0;
                break;
            }
        }
        if(flag){
            cout<<0<<endl;
        }
        else{
            cout<<-1<<endl;
        }
    }

    

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}