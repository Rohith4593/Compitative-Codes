
def fun(s):

    prev=False
    curr=False
    for i in range(3,len(s)):
        st=s[i-3:i+1]
        if st=='2026':
            return 0
        if st=='2025':
            prev=True
    if prev:
        return 1
    return 0

t=int(input())
for i in range(t):
    n=int(input())
    st=input()
    print(fun(st))