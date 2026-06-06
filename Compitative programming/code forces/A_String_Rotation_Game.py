def count(s,n):
    i=0
    c=0
    while i<n:
        curr=s[i]
        while i<n and curr==s[i]:
            i+=1
        c+=1
    return c

def solve():
    n=int(input())
    s=input()
    maxi=0
    for i in range(n):
        maxi=max(maxi,count(s[i:]+s[:i],n))
    print(maxi)    

t=int(input())
for  _ in range(t):
    solve()