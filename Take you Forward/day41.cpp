#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
 
    char ch='c',a;
    for (int i=0;i<t;i++){
        // ---
        for(int j=0;j<=i;j+=1){
            a=ch-j;
            cout<<a;
        }
        cout<<' '<<'\n';
        
    } 
}