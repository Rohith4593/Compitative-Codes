def paint(n,arr):
    
    s=0
    for i in range(1,n):
        minus=abs(arr[i]-arr[i-1])
        s+=minus
    
    ans=float("inf")
    ans=min(ans,s-abs(arr[0]-arr[1]))
    ans=min(ans,s-abs(arr[-1]-arr[-2]))
    
    for i in range(1,n-1):
        ans=min(ans,(s-(abs(arr[i-1]-arr[i])+abs(arr[i+1]-arr[i]))) + abs(arr[i-1]-arr[i+1]))
    return ans    
    
            
t=int(input())
for _ in range(t):
    n=int(input())
    li=list(map(int,input().split()))
    print(paint(n,li))