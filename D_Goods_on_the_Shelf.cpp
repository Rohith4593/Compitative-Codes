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
    for(ll i=2;i*i<=n;i++){
        if(!primes[i]) continue;
        for(ll j=i*2;j<n;j+=i){
            primes[j]=0;
        }
    }
}

/* 
    // for rough use
    __builtin_popcountll(n) -> set bit counts
    rohith venkatachalam selvi harshan
   
*/
int check(vector<ll> &arr){

    set<int> mp;
    int i=0;
    int n=arr.size();
    while(i<n){
        int temp=arr[i];
        if(mp.count(temp)) return false;
        while(i<n and arr[i]==temp) i++;
        mp.insert(temp);
    }

    return true;
}   

void solve(){
    ll n;
    cin>>n;

    vector<ll> arr(n);
    for(auto &it:arr) cin>>it;

    map<int,vector<int>> mp;

    set<int> ele;
    for(int i=0;i<n;i++){
        mp[arr[i]].push_back(i);
        ele.insert(arr[i]);
    }

    int flag=0;
    for(auto it:ele){
        for(int i=0;i<mp[it].size();i++){
            if(i+1<mp[it].size() and mp[it][i]+1!=mp[it][i+1]){
                int l=mp[it].size();
                int first=mp[it][0];
                int last=mp[it][l-1];
                int mid=mp[it][i];
                int mid1=mp[it][i+1];


                int l1=i+1;
                int l2=l-(i+1);

                if(l1>1 and l2>1){
                    if(mp[it][i]!=mp[it][i+1]-2) {
                        cout<<"NO\n";
                        return;
                    }

                    int idx1=mp[it][i]+1;
                    int temp=arr[idx1];
                    arr[idx1]=it;
                    arr[first]=temp;

                    if(check(arr)){
                        cout<<"YES\n";
                        return;
                    }

                    arr[first]=it;
                    arr[last]=temp;

                    if(check(arr)){
                        cout<<"YES\n";
                        return;
                    }

                    arr[idx1]=temp;
                    arr[last]=it;
                }
                if(l1==1){
                    int idx1=mid1-1;
                    int idx2=last+1;

                    int ele=arr[idx1];
                    arr[idx1]=it;
                    arr[first]=ele;
                    if(check(arr)){
                        cout<<"YES\n";
                        return;
                    }

                    arr[idx1]=ele;
                    arr[first]=it;

                    if(idx2<arr.size()){
                        ele=arr[idx2];
                        arr[idx2]=it;
                        arr[first]=ele;
                        if(check(arr)){
                            cout<<"YES\n";
                            return;
                        }
                        arr[first]=it;
                        arr[idx2]=ele;
                    }

                    int idx3=last-1;

                     
                        ele=arr[idx3];
                        arr[idx3]=it;
                        arr[first]=ele;
                        if(check(arr)){
                            cout<<"YES\n";
                            return;
                        }
                        arr[first]=it;
                        arr[idx3]=ele;
                   
                }
                if(l2==1){
                    int idx1=mid+1;
                    int idx2=first-1;

                    int ele=arr[idx1];
                    arr[idx1]=it;
                    arr[last]=ele;

                    if(check(arr)){
                        cout<<"YES\n";
                        return;
                    }

                    arr[last]=it;
                    arr[idx1]=ele;

                    if(idx2>=0){
                        ele=arr[idx2];
                        arr[idx2]=it;
                        arr[last]=ele;
                        if(check(arr)){
                            cout<<"YES\n";
                            return;
                        }
                        arr[last]=it;
                        arr[idx2]=ele;
                    }

                    int idx3 = first+1;
                     ele=arr[idx3];
                        arr[idx3]=it;
                        arr[last]=ele;
                        if(check(arr)){
                            cout<<"YES\n";
                            return;
                        }
                        arr[last]=it;
                        arr[idx3]=ele;
                }
                flag++;
    
            }
            if(flag>=2) {
                cout<<"NO\n";
                return;
            }
        }
    }
    if(flag){
        cout<<"NO\n";
        return;
    }
    cout<<"YES\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
