
class Solution:
    def graphColoring(self, v, edges, m):
        
        adj=[[] for i in range(v)]
        for i,j in edges:
            adj[i].append(j)
            adj[j].append(i)
        color=[-1]*v    
        def recur(u):
            if u>=v:    
                return True
            
            for i in range(m):
                flag=True
                for node in adj[u]:
                    if color[node]==i:
                        flag=False
                        break
                if flag:
                    color[u]=i
                    if recur(u+1):    
                        return True
                    color[u]=-1

            return False
        return recur(0)    
    
V = 4
edges= [[0, 1], [1, 3], [2, 3], [3, 0], [0, 2]]
m = 3
print(Solution().graphColoring(V,edges,m))                    
    