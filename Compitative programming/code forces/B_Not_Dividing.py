from math import gcd

def solve():
    n=int(input())
    l=list(map(int,input().split()))
    for i in range(n):
        if l[i]==1:
            l[i]=2
    for i in range(n-1):
        if l[i+1]%l[i]==0:
            l[i+1]+=1
            if l[i+1]%l[i]==0:
                l[i+1]+=1

    print(*l)                    
t=int(input())
for _ in range(t):
    solve()         