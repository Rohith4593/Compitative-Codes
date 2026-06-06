#include<bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){

    ll a;
    int n;

    cin >> a >> n;

    vector<ll> arr(n);

    for(int i=0;i<n;i++){
        cin >> arr[i];
    }

    string s = to_string(a);
    int l = s.size();

    ll ans = LLONG_MAX;
    // length = l + 1
    ll cur = arr[0];
    if(arr[0] == 0 and n>1) cur = arr[1];
    for(int i=0;i<l;i++){
        cur = cur * 10 + arr[0];
    }

    ans = min(ans , llabs(cur - a));

    // length = l - 1
    if(l - 1 > 0){

        cur = 0;

        for(int i=0;i<l-1;i++){
            cur = cur * 10 + arr[n-1];
        }

        ans = min(ans , llabs(a - cur));
    }

    ll global = 0;

    bool ok = 1;

    for(int i=0;i<l;i++){

        ll curr = s[i] - '0';

        for(auto ele : arr){

            // make smaller
            if(ele < curr){

                ll temp = global * 10 + ele;

                for(int j=i+1;j<l;j++){
                    temp = temp * 10 + arr[n-1];
                }

                ans = min(ans , llabs(a - temp));
            }

            // make bigger
            else if(ele > curr){

                ll temp = global * 10 + ele;

                for(int j=i+1;j<l;j++){
                    temp = temp * 10 + arr[0];
                }

                ans = min(ans , llabs(a - temp));
            }
        }

        bool flag = 0;

        for(auto it : arr){

            if(it == curr){
                flag = 1;
                break;
            }
        }

        if(!flag){
            ok = 0;
            break;
        }

        global = global * 10 + curr;
    }

    if(ok) ans = 0;

    cout << ans << '\n';
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;

    while(t--){
        solve();
    }
}