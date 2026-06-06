#include<bits/stdc++.h>
using namespace std;


void solve(){
    string a;
    cin>>a;

    int s=0;
    for(auto it:a){
        s+= (it-'0');
    }
    
    if(s<=9){
        cout<<0;
    }
    else{
        int remove=s-9;
        int initial=a[0]-'0',cnt=0;

        vector<int> arr;
        for(auto it:a){
            arr.push_back(it-'0');
        }

        sort(arr.begin(),arr.end());
        for(int i=0;i<arr.size();i++){
            if(arr[i]==initial) cnt++;
        }
        
        reverse(arr.begin(),arr.end());
        int ans=0;

        for(int i=0;i<arr.size();i++){
            if (remove<=0) break;
            ans++;
            if (arr[i]==initial){
                if (cnt==1){
                    remove-=(arr[i]-1);
                }
                else{
                    remove-=arr[i];
                }
                cnt-=1;
            }
            else remove-=arr[i];
        }
        cout<<ans;

    }
    cout<<"\n";
    
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
