
def solve():
    s=input()

    l=list(s)
    l[0]=l[-1]
    print(''.join(l))


     
t=int(input())
for _ in range(t):
    print(solve())
