def solve():
    n,x,y=map(int,input().split())
    li=list(map(int,input().split()))

    temp=[]
    for i in range(x):
        temp.append(li[i])
    for i in range(y,n):
        temp.append(li[i])

    mid=[]
    for i in range(x,y):
        mid.append(li[i])

    mini=min(mid)
    for i in range(len(mid)):
       if mid[i]==mini:
           mid=mid[i:]+mid[:i]
           break

    idx=len(temp)
    for i in range(len(temp)):
        if temp[i]>mid[0]:
            idx=i
            break

    for i in range(idx):
        print(temp[i],end=" ")
    for i in range(len(mid)):
        print(mid[i],end=" ") 
    for i in range(idx,len(temp)):
        print(temp[i],end=" ")
    print()           


t=int(input())
for _ in range(t):
    solve()