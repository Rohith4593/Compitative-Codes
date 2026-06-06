from collections import defaultdict
def solve():
    n=int(input())
    s=input()
    d1=defaultdict(int)
    d2=defaultdict(int)

    for i in s:
        d1[i]+=1

    maxi=len(d1)
    for i in s:
        d1[i]-=1
        if d1[i]==0:
            del d1[i]

        d2[i]+=1
        maxi=max(maxi,len(d1)+len(d2))
    print(maxi)            


t=int(input())
for _ in range(t):
    solve()        

    
