from math import ceil
def solve():
    n,x=map(int,input().split())
    li=list(map(int,input().split()))
    
    maxi=mini=0
    for i in li:
        maxi+=ceil(i/x)
        mini+=i
    
    print(ceil(mini/x),maxi)    
    
        
t=int(input())
for _ in range(t):
    solve()