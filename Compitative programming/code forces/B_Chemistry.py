from collections import defaultdict
def solve():
    n,k=map(int,input().split())
    s=input()
    d=defaultdict(int)
    for i in s:
        d[i]+=1


    o,e=[],[]
    for i,j in d.items():    
        if j%2==0:
            e.append(j)
        else:
            o.append(j)
    
    

t=int(input())
for _ in range(t):
    solve()

