import heapq

def solve():
    n,k=map(int,input().split())
    li=list(map(int,input().split()))
    heap=[]
    for i,j in enumerate(li):
        heapq.heappush(heap,(j%k,i))

    ans=[]
    temp=[]
    while heap:
        m,idx=heapq.heappop(heap)
        if m==0:
            ans.append(idx+1)
        else:
            heapq.heappush(temp,(-m,idx))

    while temp:
        m,idx=heapq.heappop(temp)
        ans.append(idx+1)

    print(*ans)

t=int(input())
for _ in range(t):
    solve()
    