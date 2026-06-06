from typing import List
class Solution:
    def ultimateparent(self,a):
        if a==self.parent[a]:
            return a
        self.parent[a]=self.ultimateparent(self.parent[a])
        return self.parent[a]
    
    def union(self,a,b):        
        up1=self.ultimateparent(a)
        up2=self.ultimateparent(b)
        if up1==up2:
            return 
        
        if self.size[up1]>self.size[up2]:
            self.size[up1]+=self.size[up2]
            self.parent[up2]=up1
        else:
            self.size[up2]+=self.size[up1]
            self.parent[up1]=up2

    def findFactors(self,ele):
        ans=[]
        for i in range(1,int(ele**0.5)+1):
            if ele%i==0:
                ans.append(i)
                if i!=ele//i:
                    ans.append(ele//i)
        return ans
                
    def largestComponentSize(self, nums: List[int]) -> int:
        n=len(nums)
        self.parent=[i for i in range(n)]
        self.size=[1]*n

        factors={}
        for i in range(len(nums)):
            for fac in self.findFactors(nums[i]):
                if fac not in factors:
                    factors[fac]=[]
                factors[fac].append(i)    

        for i,j in factors.items():
            if i==1:
                continue
            x=j[0]
            for ele in j:
                self.union(x,ele)

        return max(self.size)    



class Solution:
    def nthUglyNumber(self, n: int) -> int:
        sive=[False]*1691
        sive[1]=True

        p1=2
        while p1<1691:
            sive[p1]=True
            p1+=2

        p2=3
        while p2<1691:
            sive[p2]=True
            p2+=3

        p3=5
        while p3<1691:
            sive[p3]=True
            p3+=5
               
        def isprime(ele):

            for i in range(2,int(ele**0.5)+1):
                if ele%i==0:
                    return False
            return True        

       
        c1=0
        for i in range(7,1690+1):
            if isprime(i):
                p=i
                while p<1691:
                    sive[p]=False
                    p+=i 
        
        c=0
        for i in range(1,1691):
            if sive[i]:
                c+=1            
            if c==n:
                return i

        

print(Solution().nthUglyNumber(10))