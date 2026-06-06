#include<bits/stdc++.h>
using namespace std;
#define ll long long

/*
| Type        | Bytes                   | Precision      |
| ----------- | ----------------------- | -------------- |
| float       | 4                       | 6–7 digits     |
| double      | 8                       | 15–16 digits   |
| long double | 16 (compiler dependent) | more precision |

int - 2*1e9
double - 9*1e18

type casting 

    type casting is needed in division 
    for example 
    
    cout<< (double)x/b;

    converting int to string 
    converting string to integer

    
*/
void solve(){
  
    
    int c=65;
    char ch='A';
    cout<<(char)c<<endl;
    cout<<static_cast<int>(ch)<<endl; // modern code

    
    signed int x = -1;
    cout << x<<endl;
    // predict output
    cout<<(char)(ch+1)<<endl;
    // output -> 66 


    /*
        ** in division if any one is decimal the ans becomes decimall
        ** character math

        signed char and char are diffrent
        char - (signed or unsigned)

        1's complement 
        2's complement = 1's complement + 1 -> (negative binary representation)

        word -  32 or 64 bits
        each byte(8 bit) have a address 

    */
}

int main(){
  
    solve();
    
}
