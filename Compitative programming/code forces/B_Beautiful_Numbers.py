def solve():
    s=input()
    
    l=[int(s[i]) for i in range(1,len(s))]
    l.sort()

    c=0
    su=int(s[0])+sum(l)

        
t=int(input())
for _ in range(t):
    solve()