def solve():
    n,c,k=map(int,input().split())
    li=list(map(int,input().split()))
    li.sort()
    ans=0

    i=0
    while i<n and li[i]<=c:
        rem=c-li[i]
        if rem<=k:
            c+=li[i]+rem
            k-=rem
        else:
            if k>=0:
                c+=li[i]+k       
                k=0 
            else:
                c+=li[i]
        i+=1        
    print(c)             

t=int(input())
for _ in range(t):
    solve()