import heapq
def second_min(n,l):
    mini=sec=float('inf')
    for i in range(n):
        if l[i]<mini:
            sec=mini
            mini=l[i]
        elif l[i]<sec:
            sec=l[i]

    return sec            

def solve():
    n=int(input())
    re=[]
    mini=float('inf')
    for i in range(n):
        k=int(input())
        l=list(map(int,input().split()))
        re.append(second_min(k,l))
        mini=min(mini,min(l))

    total=(sum(re)-min(re))+mini
    print(total)

t=int(input())
for _ in range(t):
    solve()
    