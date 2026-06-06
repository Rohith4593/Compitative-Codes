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
int check(vector<int> &h, int val){
    vector<int> a=h;
    int n=a.size();

    for(int i=n-1;i>=0;i--){
        if(a[i]<val){
            return 0;
        }
        else{
            int give=(a[i]-val)/3;
            give=min(give,h[i]/3);

            a[i]-=(give*3);
            if(i>1)a[i-1]+=give;
            if(i>1)a[i-2]+=(give*2);
        }

    }
    return 1;

}

void solve(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(auto &it:arr) cin>>it;

    int l=*min_element(arr.begin(),arr.end()),h=*max_element(arr.begin(),arr.end());

    int ans=l;
    //check(arr,3);
    while(l<=h){
        int mid=(l+h)/2;
        if(check(arr,mid)){
            ans=mid;
            l=mid+1;
        }

        else{
            h=mid-1;
        }
    }
    cout<<ans<<endl;

}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
