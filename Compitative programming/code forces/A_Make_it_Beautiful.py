def solve(arr,n):
    arr.sort(reverse=True)
    if arr[0]==arr[1]:
        if n==2:
            print('NO')
            return 
        idx=-1
        for i in range(2,n):
            if arr[0]!=arr[i]:
                idx=i
                break
        if idx==-1:
            print('NO')
            return     
        arr[1],arr[idx]=arr[idx],arr[1]
    print('YES')
    print(*arr) 

t=int(input())
for _ in range(t):
    n=int(input())
    ar=list(map(int,input().split()))
    solve(ar,n)