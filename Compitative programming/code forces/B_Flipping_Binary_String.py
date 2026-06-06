
def solve():
    n=int(input())
    s=input()
    
    zero=0
    one=0

    z=[]
    o=[]
    for i in range(n):
        if s[i]=='1':
           one+=1
           o.append(i+1)
        else:
            zero+=1
            z.append(i+1)

    if n==1:
        if zero==1:
            print(0)
        else:
            print(-1)    
    elif zero%2==1:
        print(zero)
        if z:
            print(*z)
    elif one%2==0:
        print(one)
        if o:
            print(*o) 
    else:
        print(-1)              


t=int(input())
for  _ in range(t):
    solve()