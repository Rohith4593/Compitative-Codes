from math import gcd

def solve():
    n,k=map(int,input().split())
    li=list(map(int,input().split()))
    prefix=[0]*(n+1)
    for i in range(n):
        prefix[i+1]=prefix[i]+li[i]
    total=sum(li)

    for i in range(k):
        l,r,k=map(int,input().split())
        minus=prefix[r]-prefix[l-1]
        t=total-minus
        t+=(k*((r-l)+1))
        if t%2==1:
            print('YES')
        else:
            print('NO')    
t=int(input())
for _ in range(t):
    solve()         