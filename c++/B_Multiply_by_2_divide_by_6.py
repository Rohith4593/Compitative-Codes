def solve():
    n=int(input())

    c=0
    while n%6==0 or n%6==3:
        if n%6==3:
            n*=2
            c+=1
        c+=1
        n=n//6

    if n==1:
        print(c)
    else:
        print(-1)        
            

    
          


t=int(input())
for _ in range(t):
    solve()