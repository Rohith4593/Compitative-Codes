#include<bits/stdc++.h>
using namespace std;
#define ll long long

/* 
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    vector<ll> b(n);

    ll n;
    cin>>n;
    vector<ll> arr(n);
    for(auto &it:a) cin>>it;

    
    6
    2 4
    3 7

*/

void solve(){
    ll n;
    cin>>n;
    vector<ll> arr(2*n);
    for(auto &it:arr) cin>>it;

    multiset<int> ms;
    for(int i=0;i<n;i++){
        ms.insert(i);
    }

    int maxi=0;
    for(int i=0;i<2*n;i++){

        //single

        vector<int> rem;
        int l=i,r=i;
        while(l>=0 and r<2*n and arr[l]==arr[r]){
            rem.push_back(arr[l]);
            ms.erase(arr[l]);
            l--;
            r++;
        }


        if(ms.empty()) maxi=n;
        else maxi=max(maxi,*ms.begin());
        
        for(auto it:rem){
            ms.insert(it);
        }

        vector<int> rem1;
        l=i;
        r=i+1;
        while(l>=0 and r<2*n and arr[l]==arr[r]){
            rem1.push_back(arr[l]);
            ms.erase(arr[l]);
            //cout<<"YES\n";
            l--;
            r++;
        }

        if(ms.empty()) maxi=n;
        else maxi=max(maxi,*ms.begin());

        for(auto it:rem1){
            ms.insert(it);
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
