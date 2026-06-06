import sys
def solve(data):
    j=0
    while j<len(data):
        i=j
        n=data[i]
        if n==-1:
            return 
        i+=1
        if i>=len(data):
            break
        while n :
            a=data[i]
            if a==-1:
                return 
            if a==0:
                print()
                print(f"? {0} {1}", flush=True)
            else:
                print()
                print(f"? {1} {2}", flush=True)   
            n-=1
            i+=1 
        j+=(data[j]+1)    
        print()                
        print(f"! {0} ", flush=True) 
        

t=int(input())
data=sys.stdin.read().split()
data=list(map(int,data))
solve(data)