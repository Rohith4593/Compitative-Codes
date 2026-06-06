import heapq

def solve():
    n,k,q=map(int,input().split())
    li=list(map(int,input().split()))

    i=0
    total=0
    while i<n:

        c=0
        s=0
        counter=1
        while i<n and li[i]<=q:
            c+=1
            if c>=k:
                s+=counter
                counter+=1
            i+=1    
        total+=s
        i+=1
    print(total)    

t=int(input())
for _ in range(t):
    solve()
    