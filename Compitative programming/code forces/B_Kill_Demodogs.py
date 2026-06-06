MOD=10**9+7
def solve():
    n=int(input())

    a=n*(4*n-1)*(n+1)*337
    print(a%MOD)

t=int(input())
for _ in range(t):
    solve()    