
from collections import deque
class Solution:
    def findCircleNum(self, isConnected) -> int:

        
        n=len(isConnected)
        # adjacency list
        l=[]
        for i in range(n):
            temp=[]
            for j in range(n):
                if isConnected[i][j] and i!=j:
                    temp.append(j)
            l.append(temp)   

        m=len(l)
        visited=[0]*m

        def bfs(l,ele):
            que=deque()
            que.append(ele)
            while que:
                node=que.popleft()
                visited[node]=1
                for i in l[node]:
                    if not visited[i]:
                        que.append(i)

        c=0
        for adj in range(m):
           if not visited[adj]:
               c+=1
               visited[adj]=1
               bfs(l,adj)

        return c       

class Solution:
    # Function to return connected components of the graph
    def adjacency(self,V,edges):
        
       
        ans=[[] for i in range(V)]
        for i,j in edges:
            ans[i].append(j)
            ans[j].append(i)
        
        return ans    
            
    def dfs(self,node,adj): 

        ans=[]
        def recursive(node,adj):
            self.visited[node]=1
            ans.append(node)
            for i in adj[node]:
                if not self.visited[i]:
                    recursive(i,adj)
        recursive(node,adj)             
        return ans                               
                
    def getComponents(self, V, edges):
        # code here
        adj=self.adjacency(V,edges)
        print(adj)
        self.visited=[0]*V
        ans=[]
        for node in range(V):
            if not self.visited[node]:
                ans.append(self.dfs(node,adj))   
        return ans

v = 7
edges= [[0, 1], [6, 0], [2, 4], [2, 3], [3, 4]] 
Solution().getComponents(v,edges)  
