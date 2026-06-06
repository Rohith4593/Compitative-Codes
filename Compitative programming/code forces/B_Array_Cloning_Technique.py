from collections import defaultdict
def solve():
    n=int(input())
    l=list(map(int,input().split()))

    if n==1:
        return 0
    
    d={}
    for i in l:
        d[i]=d.get(i,0)+1

    maxi=max(d.values())
    rem=n-maxi

    c=0
    while rem>0 and maxi<n:
        c+=1
        if maxi<=rem:
            c+=maxi    
            rem-=maxi
            maxi+=maxi 
        else:
            c+=rem
            break
    return c   
         
t=int(input())
for _ in range(t):
    print(solve())