def solve(n,a,b):
    if n==a==b:
        return 'Yes'
    if a+b<n-1:
        return 'Yes'
    return 'No'            

t=int(input())
for _ in range(t):
    n,a,b=map(int,input().split())
    print(solve(n,a,b))