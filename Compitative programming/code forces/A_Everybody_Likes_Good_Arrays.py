def solve(arr,n):
    c=0
    prev=arr[0]

    for i in range(1,n):
        if (prev%2)==(arr[i]%2):
            c+=1
            prev=prev*arr[i]
        else:
            prev=arr[i]
    return c             

t=int(input())
for _ in range(t):
    n=int(input())
    ar=list(map(int,input().split()))
    print(solve(ar,n))