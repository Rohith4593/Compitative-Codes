def solve():
    n=int(input())
    if n%2!=0 or n<4:
        print(-1)
    else:
        
        t=n
        mini=0
        while t>0 and t%6!=0:
            mini+=1
            t-=4
        mini+=(t//6)

        t=n
        maxi=0
        while t>0 and t%4!=0:
            maxi+=1
            t-=6
        maxi+=(t//4)
        print(mini,maxi)

# 62 -> (4*10) + (4*3) +(2*6)
#  

t=int(input())
for _ in range(t):
    solve()