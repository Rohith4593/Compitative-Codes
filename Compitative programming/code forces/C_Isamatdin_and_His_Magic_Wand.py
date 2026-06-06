def paint(n,arr):
    
    even=0
    odd=0
    
    for i in arr:
        if i%2==0:
            even+=1
        else:
            odd+=1
    
    if even>0 and odd>0:
        return sorted(arr)
    return arr
            
t=int(input())
for _ in range(t):
    n=int(input())
    li=list(map(int,input().split()))
    print(*paint(n,li))