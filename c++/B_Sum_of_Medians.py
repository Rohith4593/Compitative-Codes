def solve():
    n,k=map(int,input().split())
    li=list(map(int,input().split()))

    left=n//2
    right=n-left

    if left>=right:
        left-=1
        right+=1

    s=0
    move=right
    for _ in range(k):    
        s+=li[(n*k)-right]
        right+=move
    print(s)    


t=int(input())
for _ in range(t):
    solve()