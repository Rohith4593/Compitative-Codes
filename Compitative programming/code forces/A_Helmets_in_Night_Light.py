import heapq
def solve():
    n,k=map(int,input().split())
    a=list(map(int,input().split()))
    b=list(map(int,input().split()))
    
    heap=[]
    for i,j in zip(a,b):
        heapq.heappush(heap,(min(j,k),-i))

    ans=k
    c=1
    while heap:
        cost,moves=heapq.heappop(heap)
        moves=-moves
        
        if c+moves<=n:
            ans+=(cost*moves)
            c+=moves
            if c==n:
                break
        else:
            t=(c+moves)-n
            t=moves-t
            ans+=(cost*t)
            break
    print(ans)    

t=int(input())
for _ in range(t):
    solve()
    