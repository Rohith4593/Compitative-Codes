def solve():
    s=input()
    c=0
    
    n=len(s)
    if s[0]=='0':

        zero=0
        one=0
        i=0

        while i<n:
            while i<n and s[i]=='0':
                zero+=1
                i+=1

            while i<n and s[i]=='1':
                one+=1
                i+=1  

        for j in s:
            if j=='0':
                if one==0:
                    return zero
                one-=1
            else:
                if zero==0:
                    return one
                zero-=1


        return 0

    if s[0]=='1':

        zero=0
        one=0
        i=0

        while i<n:
            while i<n and s[i]=='1':
                one+=1
                i+=1

            while i<n and s[i]=='0':
                zero+=1
                i+=1  

        for j in s:
            if j=='0':
                if one==0:
                    return zero
                one-=1
            else:
                if zero==0:
                    return one  
                zero-=1                 
        return 0

 
t=int(input())
for _ in range(t):
    print(solve())