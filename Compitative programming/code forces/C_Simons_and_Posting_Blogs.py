
def solve():
    n=int(input())
    total=[]
    for _ in range(n):
        a,*l=list(map(int,input().split()))
        total.append(l[::-1])
    total.sort()    

    d={}
    se=[]
    for li in total:
        for i in li:
            se.append(i)

    for i in se:
        if i not in d:
            print(i,end=" ")
        d[i]=1
    print()

t=int(input())
for _ in range(t):
    solve()