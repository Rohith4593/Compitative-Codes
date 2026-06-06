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
    vector<ll> a(n);
    for(auto it:a) cout<<it<<" ";


*/
int calculate(vector<vector<int>> &prefix, int l,int r){
    int s=0;
    for(int i=0;i<32;i++){
        if(prefix[r][i]-prefix[l-1][i]==0){
            s+=(1<<i);
        }
    }
    
    return s;

}

void solve(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    vector<vector<int>> prefix(n+1, vector<int>(32, 0));

    for(int i=0;i<n;i++){
        for(int j=0;j<32;j++){
            prefix[i+1][j]=prefix[i][j]+((arr[i]&(1<<j))==0);
            //cout<<prefix[i+1][j]<<" ";
        }
    }

    int q;
    cin>>q;

    while(q--){
        int l,k;
        cin>>l>>k;
        int h=n;
        int ans=-1;
        int left=l;
        while(l<=h){
            int mid=(l+h)/2;
            if(calculate(prefix,left,mid)>=k){
                ans=mid;
                l=mid+1;
            }
            else{
                h=mid-1;
            }
        }
        cout<<ans<<" ";

    }
    cout<<endl;


    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
