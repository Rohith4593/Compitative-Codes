def solve(n,l):
    if sum(l)==n:
        return 0
    
    c1=0
    c2=0
    for i in l:
        if i==1:
            c1+=1
        else:
            c2+=1

    # +1 are more equal to -1
        # -1 counts are even
    op=0
    while c1<c2:
        c1+=1
        c2-=1
        op+=1

    if c2%2==1:
        return op+1
    return op

t=int(input())
for _ in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    print(solve(n,l))        
