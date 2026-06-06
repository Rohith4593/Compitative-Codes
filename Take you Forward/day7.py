from collections import defaultdict
class Disjoint:
    def __init__(self,n):
        self.parent=[i for i in range(n)]
        self.size=[1]*n

    def ultimate(self,x):
        if x==self.parent[x]:
            return x
        self.parent[x]=self.ultimate(self.parent[x])
        return self.parent[x]

    def union(self,x,y):
        up1=self.ultimate(x)
        up2=self.ultimate(y)
        if up1==up2:
            return 
        if self.size[up1]<self.size[up2]:
            self.parent[up1]=self.parent[up2]
            self.size[up2]+=self.size[up1]
        else:  
            self.parent[up2]=self.parent[up1]
            self.size[up1]+=self.size[up2]  

class Solution:
    def accountsMerge(self, accounts) :
        
        ds=Disjoint(len(accounts))
        d={}
        for i in range(len(accounts)):
            for j in range(1,len(accounts[i])):
                if accounts[i][j] not in d:
                    d[accounts[i][j]]=i
                else:
                    ds.union(d[accounts[i][j]],i)
        ans=defaultdict(list)
        print(ds.parent)
        for mail,idx in d.items():
            ans[ds.ultimate(idx)].append(mail)    
        l=[]
        print(ds.parent)
        for idx,mail in ans.items(): 
            temp=[accounts[idx][0]]
            for m in mail:
                temp.append(m)
            l.append(temp)
        return l  
    
from typing import List
from collections import defaultdict
class Disjoint:
    def __init__(self,n):
        self.parent=[i for i in range(n)]
        self.size=[1]*n

    def ultimate(self,x):
        if x==self.parent[x]:
            return x
        self.parent[x]=self.ultimate(self.parent[x])
        return self.parent[x]

    def union(self,x,y):
        up1=self.ultimate(x)
        up2=self.ultimate(y)
        if up1==up2:
            return 
        if self.size[up1]<self.size[up2]:
            self.parent[up1]=self.parent[up2]
            self.size[up2]+=self.size[up1]
        else:  
            self.parent[up2]=self.parent[up1]
            self.size[up1]+=self.size[up2] 
            
class Solution:
    def numOfIslands(self, rows: int, cols : int, operators : List[List[int]]) -> List[int]:
        # code here
        islands=0
        d={}
        ans=[]
        ob=Disjoint(len(operators))
        for i in range(len(operators)):
            
            x=operators[i][0]
            y=operators[i][1]
            islands+=1

            for a,b in [(0,1),(1,0),(-1,0),(0,-1)]:
                row , col = a+x ,b+y
                if (row,col) in d and ob.ultimate(i)!=ob.ultimate(d[(row,col)]):
                    ob.union(i,d[(row,col)])
                    islands-=1
            ans.append(islands)        
            d[(x,y)]=i
        return ans

n = 4
m = 5
k = 4
A = [[1,1],[0,1],[3,3],[3,4],[1,2],[2,3],[1,3]]
print(Solution().numOfIslands(n,m,A))        

                  
                
            