def solution(a):
    n=len(a)
    c=0
    for i in a:
        if i==2:
            c+=1
    if c==0:
        return 1        
    mid=c//2
    if c%2==1:
        return -1
    c=0
    for i in range(n):
        if a[i]==2:
            c+=1
            if c==mid:
                return i+1
    return -1                

t=int(input())
for _ in range(t):
    n=int(input())
    a=list(map(int,input().split()))
    print(solution(a))