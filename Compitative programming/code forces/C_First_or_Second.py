def solve():
    n = int(input())
    v = list(map(int, input().split()))

    curr=-v[n-1]
    diff=v[n-1]
    
    ans=0
    for i in range(n-2,-1,-1):
        val=v[i]
        opt=curr+max(0,val+diff)
        
        curr-=val
        diff=max(diff,opt-curr)
        
        ans=opt
    print(ans)    

t = int(input())
for _ in range(t):
    solve()