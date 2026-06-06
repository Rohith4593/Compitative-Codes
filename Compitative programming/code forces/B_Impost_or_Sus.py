
def check(s):
    
    i=1
    n=len(s)

    ans=0

    if s[0]=='u':
        ans+=1
    if s[-1]=='u':
        ans+=1

    while i<n-1:

        c=0
        while i<n-1 and s[i]=='u':
            i+=1
            c+=1

        ans+=(c//2)  
        i+=1     
    return ans         

t=int(input())
for i in range(t):
    s=input()
    print(check(s))