#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        // Case 1: 2k < n → must be exactly equal
        if (2 * k < n) {
            bool ok = true;
            for (int i = 0; i < n; i++) {
                if (b[i] != -1 && b[i] != a[i]) {
                    ok = false;
                    break;
                }
            }
            cout << (ok ? "YES\n" : "NO\n");
            continue;
        }

        // Case 2: 2k >= n
        int L = n - k;        // prefix size
        int R = k;            // suffix start index (0-based careful)

        bool ok = true;

        // Check prefix [0 ... L-1]
        for (int i = 0; i < L; i++) {
            if (b[i] != -1 && b[i] != a[i]) {
                ok = false;
            }
        }

        // Check suffix [k ... n-1]
        for (int i = k; i < n; i++) {
            if (b[i] != -1 && b[i] != a[i]) {
                ok = false;
            }
        }

        if (!ok) {
            cout << "NO\n";
            continue;
        }

        // Now check if we can make b a permutation
        vector<int> used(n + 1, 0);

        // mark fixed elements
        for (int i = 0; i < n; i++) {
            if (b[i] != -1) {
                if (used[b[i]]) {
                    ok = false;
                    break;
                }
                used[b[i]] = 1;
            }
        }

        if (!ok) {
            cout << "NO\n";
            continue;
        }

        // Count remaining slots and remaining numbers
        vector<int> remaining;
        for (int x = 1; x <= n; x++) {
            if (!used[x]) remaining.push_back(x);
        }

        int slots = 0;
        for (int i = 0; i < n; i++) {
            if (b[i] == -1) slots++;
        }

        // Must match exactly
        if ((int)remaining.size() != slots) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
        }
    }

    return 0;
}