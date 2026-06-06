
def solve():
    n=int(input())
    l=list(map(int,input().split()))
    maxi=l[-1]-l[0]
    m=max(l)
    for i in range(n-1):
        maxi=max(maxi,l[i]-l[i+1])
    print(max(maxi,m-l[0],l[-1]-min(l)))
                       
t=int(input())
for _ in range(t):
    solve()         