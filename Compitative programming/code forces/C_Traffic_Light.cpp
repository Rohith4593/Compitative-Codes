#include <bits/stdc++.h>
using namespace std;

int solve() {
    int n;
    char ch;
    cin >> n >> ch;

    string s;
    cin >> s;

    if (ch == 'g') return 0;

    int i = 0, total = 0,first=-1;

    while (i < n) {
        if (s[i] != ch) {
            if(s[i]=='g' && first==-1){first=i;}
            i++;
            continue;
        }

        int cnt = 0;
        int j = i ,flag=0;

        while (s[j] != 'g') {
            j++;
            cnt++;
            if (j == n) {j = first;cnt+=first;flag=1;}
        }
        if(first==-1){first=j;}

        total = max(total, cnt);
        i=j;
        if(flag){break;}
    }
    

    return total;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cout << solve() << "\n";
    }
}