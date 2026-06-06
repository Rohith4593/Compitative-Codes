import heapq
V = 3
E = 3
Edges = [[0, 1, 5], [1, 2, 3], [0, 2, 1]]
class Solution:
    def spanningTree(self, V, edges):
        # code here

        adjency =[[] for i in range(V)]
        for u,v,w in edges:
            adjency[u].append((v,w))
            adjency[v].append((u,w))

        visited=[0]*V
        heap=[]
        heapq.heappush(heap,(0,0,-1))
        mst=[]
        s=0
        while heap:
            dis,u,par=heapq.heappop(heap)
            if not visited[u]:
                s+=dis
            visited[u]=1
            for v,w in adjency[u]:
                if not visited[v]:
                    heapq.heappush(heap,(w,v,u))
        return s            


#  Designing a data structure (Disjoint set)
# 
class Disjointset:
    def __init__(self,le):
        self.rank=[1]*(le+1)
        self.parent=[i for i in range(le+1)]

    def ultimateparent(self,n):
        if self.parent[n]==n:
            return n
        self.parent[n]=self.ultimateparent(self.parent[n])
        return self.parent[n]
    
    def joint(self,u,v):
        # ultimate parent
        up1=self.ultimateparent(u)
        up2=self.ultimateparent(v)
        if up1 == up2:
            return True
        if self.rank[up1]>self.rank[up2]:
            self.parent[up2]=up1
        elif  self.rank[up1]<self.rank[up2]:
            self.parent[up1]=up2
        else:
            self.parent[up2]=up1
            self.rank[up1]+=1
    def joint(self,u,v):
        # ultimate parent
        up1=self.ultimateparent(u)
        up2=self.ultimateparent(v)
        if up1 == up2:
            return 
        if self.rank[up1]>self.rank[up2]:
            self.parent[up2]=up1
            self.rank[up2]+=self.rank[up1]
        else:
            self.parent[up1]=up2
            self.rank[up1]+=self.rank[up2]

    def check(self,u,v):
        # ultimate parent
        up1=self.ultimateparent(u)
        up2=self.ultimateparent(v)
        if up1 == up2:
            return True        
        return False
