from typing import List
class Solution:
    def ultimateparent(self,x):
        if x==self.parent[x]:
            return x
        self.parent[x]=self.ultimateparent(self.parent[x])
        return self.parent[x]

    def union(self,x,y):
        up1=self.ultimateparent(x)
        up2=self.ultimateparent(y)
        if up1==up2:
            return 
        if self.size[up1]<self.size[up2]:
            self.size[up2]+=self.size[up1]
            self.parent[up1]=self.parent[up2]
        else:
            self.size[up1]+=self.size[up2]
            self.parent[up2]=self.parent[up1]    

    def factors(self,ele):
        if ele==1:
            return [1]
        l=[]
        for i in range(1,int(ele**0.5)+1):
            if ele%i==0:
                l.append(i)
                if i!=ele//i:
                    l.append(ele//i)
        return l            
        
    def areConnected(self, n: int, threshold: int, queries: List[List[int]]) -> List[bool]:  
        self.parent=[i for i in range(n+1)]
        self.size=[1]*(n+1)


        factor={}
        for i in range(1,n+1):
            for fact in self.factors(i):
                if fact>threshold:
                    if fact not in factor:
                        factor[fact]=[]
                    factor[fact].append(i)

        for i,j in factor.items():
            ele=j[0]
            for k in j:
                self.union(ele,k)
        
        ans=[]
        for i,j in queries:
            if self.ultimateparent(i)==self.ultimateparent(j):
                ans.append(True)
            else:
                ans.append(False)    
        return ans

n = 6
threshold = 2
queries = [[1,4],[2,5],[3,6]]
print(Solution().areConnected(n,threshold,queries))