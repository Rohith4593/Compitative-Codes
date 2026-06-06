from collections import defaultdict
def solve():
    a,b,c=map(int,input().split())
    c1=(2*b)-a
    if c1//c >0 and c1%c==0:
        return 'YES' 
    a1=(2*b)-c
    if a1//a >0 and a1%a==0:
        return 'YES'
    b1=(c+a)//2
    if b1//b >0 and b1%b==0 and (c-a)%2==0:
        return 'YES'
    return 'NO'

     
t=int(input())
for _ in range(t):
    print(solve())