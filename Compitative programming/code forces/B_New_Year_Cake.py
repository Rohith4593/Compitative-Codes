
def bakery(a,b):
    
    # a as the first layer
    f=1
    c1=0
    while a>=f:
        a-=f
        f*=4
        c1+=1

    s=2
    c2=0
    while b>=s:
        b-=s
        s*=4
        c2+=1

    if c1==c2:
        return c1+c2
    if c1==0 or c2==0:
        return 1
    if  c1==c2+1:
        return c1+c2
    if c1<c2:
        return c1*2
    return (c2*2) +1
    

t=int(input())
for _ in range(t):
    a,b=map(int,input().split())     
    print(max(bakery(a,b),bakery(b,a)))