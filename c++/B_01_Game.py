def solve():
    s=input()
    n=len(s)
    o=0
    z=0
    i=0
    while i<n:
        if s[i]=='0':
            z+=1
        else:
            o+=1
        i+=1    
    c=min(o,z)        
    if c%2==0:
        print('NET')
    else:
        print('DA')                
    
          


t=int(input())
for _ in range(t):
    solve()