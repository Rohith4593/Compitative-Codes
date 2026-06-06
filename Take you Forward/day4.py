from collections import deque
class Solution:
    def isBipartite(self, graph) -> bool:
       
        check=[-1]*len(graph)
        que=deque()
        que.append((0,0))
        check[0]=0 # There is two one is zero and another is one
        visited=[False]*len(graph)
        
        while que:
            node,color=que.popleft()
            for i in graph[node]:
                if color==0:
                    if check[i]==-1:
                        check[i]=1
                        que.append((i,1))
                    elif check[i]!=1:
                        return False
                else:
                    if check[i]==-1:
                        check[i]=0
                        que.append((i,0))
                    elif check[i]!=0:
                        return False
        return True


class Solution:   
    def topoSort(self, V, edges):
        # Code here
        # adjacent 
        adj={}
        for u,v in edges:
            if u not in adj:
                adj[u]=[]
            adj[u].append(v)
            
        
        visited=[False]*V
        ans=[]
        
        def dfs(node):
            if node not in adj:
                ans.append(node)
                return 
            visited[node]=True
            for it in adj[node]:
                if not visited[it]:
                    dfs(it)
            
            ans.append(node)
            return 
            
        for i in range(V):
            if not visited[i]:
                dfs(i)
        return ans[::-1]                
print(Solution().topoSort(6,[[1, 3], [2, 3], [4, 1], [4, 0], [5, 0], [5,2]]))
