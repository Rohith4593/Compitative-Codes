#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    int T;
    cin >> T;

    while (T--) {

        ll h, c, t;
        cin >> h >> c >> t;

        // case 1
        if (t >= h) {
            cout << 1 << '\n';
            continue;
        }

        // case 2
        if (2 * t <= h + c) {
            cout << 2 << '\n';
            continue;
        }

        ll k = (h - t) / (2 * t - h - c);

        auto diff = [&](ll k) {

            ll num = (k + 1) * h + k * c;
            ll den = 2 * k + 1;

            return abs(num - t * den);
        };

        ll d1 = diff(k);
        ll d2 = diff(k + 1);

        ll cups1 = 2 * k + 1;
        ll cups2 = 2 * (k + 1) + 1;

        // compare actual fractions
        if (d1 * cups2 <= d2 * cups1)
            cout << cups1 << '\n';
        else
            cout << cups2 << '\n';
    }
}