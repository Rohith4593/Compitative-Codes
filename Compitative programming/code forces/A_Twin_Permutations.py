
def solve(n,l):

    for i in range(n):
        l[i]=(n-l[i])+1
    print(*l)

t=int(input())
for _ in range(t):
    n=int(input())
    li=list(map(int,input().split()))
    solve(n,li)        