from collections import defaultdict
def get_freq(arr):
    d=defaultdict(int)
    i=0
    while i<len(arr):

        c=0
        curr=arr[i]
        while i<len(arr) and arr[i]==curr:
            i+=1
            c+=1
        d[curr]=max(d.get(curr,0),c)
    return d    

def solve():
    n=int(input())
    a=list(map(int,input().split()))
    b=list(map(int,input().split()))

    d1=get_freq(a)
    d2=get_freq(b)

    maxi=1
    for i in d1.keys():
        maxi=max(maxi,d1[i]+d2.get(i,0))

    for i in d2.keys():
        maxi=max(maxi,d1.get(i,0)+d2[i])    

    print(maxi)

t=int(input())
for _ in range(t):
    solve()        

    
