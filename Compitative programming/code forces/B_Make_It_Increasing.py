def isSoted(l):
    for i in range(len(l)-1):
        if l[i]>=l[i+1]:
            return i
    return -1    

def solve():
    n=int(input())
    l=list(map(int,input().split()))

    c=0
    while True:

        idx=isSoted(l)
        if idx==-1:
            return c 
        
        if l[idx+1]==0:
            return -1
        
        while l[idx]>=l[idx+1]:
            l[idx]=l[idx]//2
            c+=1
            if l[idx]==0:
                break
            

        if idx!=0 and l[idx]<=0:
            return -1
            
t=int(input())
for _ in range(t):
    print(solve())