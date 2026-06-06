
class Solution:
    def disjointset(self,adj):
        
        n=len(adj)
        parent=[i for i in range(n)]
        rank=[1 for i in range(n)]
        parent=[0,1,2,1,4,3,5]
        print(parent)
        def ultimateparent(u):
            if parent[u]==u:
                return u
            parent[u]=ultimateparent(parent[u])
            return parent[u]
        
        def findunion(u,v):
            up1,up2=ultimateparent(u),ultimateparent(v)
            if rank[up1]>rank[up2]:
                parent[up2]=up1
                rank[up1]+=rank[up2]
            else:
                parent[up1]=up2
                rank[up2]+=rank[up1]   

Solution().disjointset([1,2,3])