def solve():
    n,k=map(int,input().split())
    l=list(map(int,input().split()))

    se=set()
    for i in l:
        if i+k in se or i-k in se:
            print("YES")
            return
        se.add(i)
    print("NO")

t=int(input())
for _ in range(t):
    solve()