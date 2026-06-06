#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    string temp="";
    int n=s.size();
    for(int i=0;i<n;i++){
        if(temp.empty()) temp+=s[i];
        else{
            if(temp.back()==s[i]){
                for(char c='a';c<='z';c++){
                    if(i==n-1 && c!=s[i]){
                        temp+=c;
                        break;
                    }
                    if(c!=s[i] && i+1<n && c!=s[i+1]){
                        temp+=c;
                        break;
                    }
                }
            }
            else{
                temp+=s[i];
            }
        }
    }

    cout<<temp<<endl;

}