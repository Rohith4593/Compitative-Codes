from collections import defaultdict
class Solution:
    def countPairs(self, words) -> int:
        d={}
        for s in words:
            d[s]=d.get(s,0)+1

        mp=defaultdict(int)
        ans=0
        for s in words:
            if s in mp:
                continue

            c=0
            for i in range(0,26):
                temp=''
                for j in s:
                    asc=((ord(j)-ord('a'))+i) % 26
                    temp+=chr(97+asc)
                print(temp)    
                mp[temp]+=1
                c+=d.get(temp,0)
            ans+=(c*(c-1))//2
        return ans 


from collections import defaultdict
from functools import lru_cache
from collections import defaultdict
import heapq
class Solution:
    def minimumCost(self, source: str, target: str, original, changed, cost) -> int:

        #adjencency list
        adj=defaultdict(list)
        for i in range(len(original)):
            adj[original[i]].append((changed[i],cost[i]))     
        print(adj)
        dp={}
       
        def recur(s,t):
            if (s,t) in dp:
                return dp[(s,t)]
            heap=[]
            visited=[float('inf')]*26
            heapq.heappush(heap,(0,s))
            visited[(ord(s)-ord('a'))]=0
            while heap:
                dis,v=heapq.heappop(heap)
                if v==t:
                    dp[(s,t)]=dis
                    return dis
                for u,add in adj[v]:
                    if dis+add<visited[(ord(u)-ord('a'))]:
                        visited[(ord(u)-ord('a'))]=dis+add
                        heapq.heappush(heap,(dis+add,u))

            return float('inf')             

        c=0
        for i in range(len(source)):
            if source[i]!=target[i]:
                a=recur(source[i],target[i])
                print(a,end=' ')
                c+=a    
              
        return c        

source = "aaaa"
target = "bbbb"
original = ["a","c"]
changed = ["c","b"]
cost = [1,2]
print(Solution().minimumCost(source,target,original,changed,cost))    