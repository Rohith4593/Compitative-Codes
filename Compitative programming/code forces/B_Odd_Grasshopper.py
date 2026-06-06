from collections import defaultdict
def solve():
    x,n=map(int,input().split())
    if n%4==0:
        return x
    if n%4==1:
        if x%2==0:
            return x-n
        return x+n
    if n%4==2:
        if x%2==0:
            return x+1
        return x-1
    if n%4==3:
        if x%2==0:
            return (x+n+1)
        return x-n-1
     
t=int(input())
for _ in range(t):
    print(solve())
