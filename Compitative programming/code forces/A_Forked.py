def solve():
    a,b=map(int,input().split())
    k1,k2=map(int,input().split())
    q1,q2=map(int,input().split())
    direction=[(-1,1),(1,-1),(-1,-1),(1,1)]
    s1=set()
    s2=set()
    for i,j in direction:
        s1.add((k1+(a*i),k2+(b*j)))
        s1.add((k1+(b*i),k2+(a*j)))

        s2.add((q1+(a*i),q2+(b*j)))
        s2.add((q1+(b*i),q2+(a*j)))
    c=0
    for i in s1:
        if i in s2:
            c+=1
    print(c)        

t=int(input())
for _ in range(t):
    solve()