from math import gcd

def solve():
    n=int(input())
    l=list(map(int,input().split()))

    c=0
    for i in range(n):
        c=gcd(c,abs(l[i]-(i+1)))
    print(c)

t=int(input())
for _ in range(t):
    solve()       