#include<bits/stdc++.h>
using namespace std;

#define double long double

bool check(vector<pair<double,double>> &a,double t){

    double L = -1e18;
    double R = 1e18;

    for(auto &[x,v] : a){

        L = max(L, x - t*v);
        R = min(R, x + t*v);
    }

    return L <= R;
}

int main(){

    int n;
    cin >> n;

    vector<pair<double,double>> a(n);

    for(int i=0;i<n;i++){
        cin >> a[i].first >> a[i].second;
    }

    double l = 0;
    double r = 1e9;

    for(int i=0;i<100;i++){

        double mid = (l+r)/2;

        if(check(a,mid)){
            r = mid;
        }
        else{
            l = mid;
        }
    }

    cout << fixed << setprecision(6) << r;
}