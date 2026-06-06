def solve():
    n=int(input())
    s=input()
    i=0
    maxi=1
    while i<n:
        
        c=0
        while i<n and s[i]=='>':
            c+=1
            i+=1
        maxi=max(maxi,c)

        c=0
        while i<n and s[i]=='<':
            c+=1
            i+=1
        i+=1    
        maxi=max(maxi,c)
    print(maxi+1)    

t=int(input())
for _ in range(t):
    solve()