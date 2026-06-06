#include<iostream>
using namespace std;

int main(){

    long long t;
    cin>>t;
    

    while (t--){
        long long n;
        cin>>n;
        long long i=2;
        while (i<n){
            i*=2;
        }
        if(i==n) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}
