
import heapq
class Solution:
    def shortestPath(self, V, a, b, edges):
        # code here 
        
        heap=[]
        adj=[[] for _ in range(V)]
        for u,v,w,c in edges:
            adj[u].append((v,w,'s'))
            adj[u].append((v,c,'c'))
            adj[v].append((u,w,'s'))
            adj[v].append((u,c,'c'))
            
        visited=[False]*V    
        heapq.heappush(heap,(0,a,'s'))
        visited[a]=True
        
        while heap:
            dis,node,path=heapq.heappop(heap)
            if node==b:
                return dis
            for v,w,p in adj[node]:
                if visited[v]:
                    continue
                visited[v]=True
                if path=='s':
                    heapq.heappush(heap,(dis+w,v,p))
                else:
                   if p=='s':    
                        heapq.heappush(heap,(dis+w,v,p)) 
      

class Solution:
    def longestCommonSubsequence(self, text1: str, text2: str) -> int:
        
        n=len(text1)
        m=len(text2)

        dp={}
        def recur(idx1,idx2):
            if idx1<0 or idx2<0:
                return ''
            if (idx1,idx2) in dp:
                return dp[(idx1,idx2)]    
            np=max(recur(idx1-1,idx2),recur(idx1,idx2-1),key=len)
            p=''
            if text1[idx1]==text2[idx2]:
                p=text1[idx1]+recur(idx1-1,idx2-1)
            dp[(idx1,idx2)]=max(p,np,key=len)    
            return dp[(idx1,idx2)]

        return recur(n-1,m-1) 
    
text1 = "abcde"
text2 = "ace"     
print(Solution().longestCommonSubsequence(text1,text2))
class Solution:
    def longestCommonSubsequence(self, text1: str, text2: str) -> int:
        
        n=len(text1)
        m=len(text2)
        prev=[0]*m
        for idx1 in range(n):
          curr=[0]*m
          for idx2 in range(m):  
            np=max(prev[idx2],curr[idx2-1])
            p=0
            if text1[idx1]==text2[idx2]:
                p=1+prev[idx2-1]
            curr[idx2]=max(p,np)    
          prev=curr[::]  

        return prev[m-1]     


class Solution:
    def minSuperSeq(self, s1, s2):
        # code here
        n=len(s1)
        m=len(s2)
        dp=[[0]*(m+1) for _ in range(n+1)]
       
        for i in range(1,m+1):
            dp[0][i]=i
        for i in range(1,n+1):
            dp[i][0]=i    
            
        for idx1 in range(1,n+1):
          for idx2 in range(1,m+1):
              
            if s1[idx1-1]==s2[idx2-1]:
                dp[idx1][idx2]= 1+dp[idx1-1][idx2-1]
            else:
                dp[idx1][idx2]=1+min(dp[idx1][idx2-1],dp[idx1-1][idx2])
        print(dp) 

s1 = "geek"
s2 = "eke"
print(Solution().minSuperSeq(s1,s2))          
    