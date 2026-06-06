from math import lcm
def solve():
    n=int(input())
    
    a=1
    b=n-1
    for i in range(2,int(n**0.5) +1):
        if n%i==0:
            a=n//i
            b=n-a
            break
    print(a,b)     
                                                                                                                                                                                      


t=int(input())
for _ in range(t):
    solve()        