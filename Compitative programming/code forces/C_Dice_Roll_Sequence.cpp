#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin >> n;

    vector<long long> arr(n);
    for (long long i = 0; i < n; i++) cin >> arr[i];

    long long cnt = 0;
    for (long long i = 1; i < n; i++) {
        if (arr[i-1] + arr[i] == 7 || arr[i-1] == arr[i]) {
            cnt++;
            i++;  
        }
    }
    cout << cnt << "\n";
}

int main() {
    int t;
    cin >> t;
    while (t--) solve();
}
