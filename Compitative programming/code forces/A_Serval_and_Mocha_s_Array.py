from math import gcd
t=int(input())
for _ in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    flag=False
    for i in range(n):
        for j in range(i+1,n):
            if gcd(l[i],l[j])<=2:
                flag=True
                break
        if flag:
            break
    if flag:
        print('Yes')
    else:
        print('No')            
            