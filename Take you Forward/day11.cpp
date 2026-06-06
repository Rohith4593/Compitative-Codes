#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> arr;
    int num;
    cin>>num;

    if (num == 0) {
        cout << 0;
        return 0;
    }
    
    while (num){
        arr.push_back(num%10);
        num=num/10;
    }
    int n=arr.size()-1;
    for(int i=n;i>=0;i--){
        int temp=9-arr[i];
        if (i==n and temp==0){
            continue;
        }
        arr[i]=min(arr[i],temp);
    }
    for(int i=n;i>=0;i--){
        cout<<arr[i];
    }
    
}