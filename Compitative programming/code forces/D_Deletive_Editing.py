from collections import defaultdict
def solve():
    s,t=input().split()
    d=defaultdict(list)

    for i in range(len(s)):
        d[s[i]].append(i)

    prev=float('inf')
    for i in t[::-1]:
        if i not in d:
            return 'NO'
        idx=d[i].pop()
        if len(d[i])==0:
            del d[i]
        if prev>idx:
            prev=idx
        else:
            return 'NO'
    return 'YES'        

       

t=int(input())
for _ in range(t):
    print(solve())