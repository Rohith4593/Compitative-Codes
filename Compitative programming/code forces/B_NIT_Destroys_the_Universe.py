def solve():
    n=int(input())
    l=list(map(int,input().split()))
    i=0
    c=0
    while i<n:
        while i<n and l[i]==0:
            i+=1
        if i>=n:
            break
        c+=1
        while i<n and l[i]!=0:
            i+=1
    print(min(c,2))

                
t=int(input())
for _ in range(t):
    solve()         








