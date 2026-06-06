#include<bits/stdc++.h>
using namespace std;
#define ll long long

void pval(ll val){cout<<val<<endl;}

void parr(vector<ll> &arr){
    cout<<"[ ";
    for(auto it:arr){
        cout<<it<<" , ";
    }
    cout<<"]"<<endl;
}

vector<ll> primes;
void prime(ll n){
    primes.resize(n+1,1);

    primes[0]=primes[1]=0;
    for(int i=2;i*i<=n;i++){
        if(!primes[i]) continue;
        for(int j=i*2;j<n;j+=i){
            primes[j]=0;
        }
    }
}

/* 
    // for rough use
    __builtin_popcountll(n) -> set bit counts

*/
int give(ll ele,ll maxi){
    int c=0;

    //cout<<ele<<" "<<maxi<<endl;
    if(ele==maxi){
        return 0;
    }
    if(ele<maxi){
        if(ele%2==1){
            c++;
            ele++;
        }
    }
    while(ele>maxi){
        c+=1;
        if(ele%2==0){
            ele=ele/2;
        }
        else{
            ele+=1;
        }
    }
    
    if(ele<maxi){
        if(ele%2==1){
            c++;
            ele++;
        }
    }
    if(ele==maxi){
        return c;
    }
    return -1;
}
int check(vector<ll> &arr,ll maxi){
    int ans=0;
    for(int i=0;i<arr.size();i++){
        ll ch=give(arr[i],maxi);
        if(ch==-1){
            return -1;
        }
        ans+=ch;
    }
    return ans;
}

void solve(){
    ll n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    ll mini=*min_element(arr.begin(),arr.end());
    int c=INT_MAX;
    while(mini>1){
        int ch=check(arr,mini);
        if(ch!=-1){
            c=min(c,ch);
         }
        if(mini%2==0){
             mini/=2;
         }
         else{
             mini+=1;
         }
     }

    int ch=check(arr,1);
    if(ch!=-1){
        c=min(c,ch);
    }

    ch=check(arr,2);
    if(ch!=-1){
        c=min(c,ch);
    }
    // cout<<check(arr,4);

    //cout<<mini<<endl;
     cout<<c<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
