t=int(input())
for _ in range(t):
    n=int(input())
    if n<=9:
        print(n)
    else:
        l=[100000,10000,1000,100,10]
        ans=9
        for i in l:
            c=n//i
            if c>0:
                ans+=c
                n=i-1
        print(ans)         