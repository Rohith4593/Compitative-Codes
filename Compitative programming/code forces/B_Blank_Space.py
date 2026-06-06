def solve(n,l):
    
    maxi=0
    i=0
    while i<n:
        if l[i]==0:
            c=0
            while i<n and l[i]==0:
                c+=1
                i+=1
            maxi=max(maxi,c)    
        i+=1
    return maxi    

t=int(input())
for i in range(t):
    n=int(input())
    li=list(map(int,input().split()))
    print(solve(n,li))        
