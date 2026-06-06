
def solve():
    n,k=map(int,input().split())
    li=list(map(int,input().split()))

    mul=1
    for i in li:
        mul*=i

    if mul%k==0:
        return 0

    if k==2:
        return 1

    if k==4:
        
        even=0
        for i in li:
            if i%4==3:
                return 1
            if i%2==0:
                even+=1
            if even>=1:
                return 1    
        return 2
    
    if k==5:
        mini=5
        for i in li:
            mini=min(mini,5-(i%k))
        return mini    
    
    if k==3:
        for i in li:
            if i%k==2:
                return 1
        return 2    

          


t=int(input())
for _ in range(t):
    print(solve())