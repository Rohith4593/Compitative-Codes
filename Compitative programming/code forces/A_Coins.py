def solve(n,k):
    
    if n%2==0 or n%k==0 : 
        print("YES")
    elif (n-2)%k==0 or (n-k)%2==0:
        print("YES")    
    else:
        print("NO")    

     

t=int(input())
for i in range(t):

    n,l=map(int,input().split())
    solve(n,l)       
