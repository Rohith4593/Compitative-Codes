import heapq
def fun(arr,s):
    
    c=0
    j=-1
    for i in range(len(arr)):
        s-=arr[i]
        c+=1
        if s<=0:
            j=i
            break
    return (c,j)

def solve():
    n,h,k=map(int,input().split())
    l=list(map(int,input().split()))

    s=sum(l)
    repeat=h//s
    ans=(k*repeat + n*repeat)
    rem=h%s

    if rem==0:
        print(ans-k)
    else:
        maxi=[0]*n
        maxi[-1]=l[-1]
        for i in range(n-2,-1,-1):
            maxi[i]=max(maxi[i+1],l[i+1])

        c=0
        mini=l[i]
        temp=0
        for i in range(n):
            mini=min(mini,l[i])
            c+=1
            temp+=l[i]
            if temp>=rem:
                break
            if temp+max(maxi[i]-mini,0)>=rem:
                break
        

        print(ans+c)        




t=int(input())
for  _ in range(t):
    solve()