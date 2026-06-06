from typing import List
class Solution:
    def waysToFillArray(self, queries, mod = 10**9+7) -> List[int]:
        def getPrimeFactorFreq(n):
            i = 2
            while i*i <= n:
                fre = 0
                while n % i == 0:
                    fre += 1
                    n //= i
                if fre > 0: yield fre
                i += 1
            if n > 1:
                yield 1
    
        def combinations(n, r):
            if n < r: return 0
            elif r == 0 or n == r: return 1
            return (combinations(n-1,r-1) + combinations(n-1,r)) % mod
        
        def getWays(n, k):
            ways = 1
            for fre in getPrimeFactorFreq(k):
                print('--', fre)
                
                ways_cur_factor = combinations(n+fre-1, fre)
                ways = (ways * ways_cur_factor) % mod
            return ways
        
        
        return [getWays(n,k) for n,k in queries]



import math
class Solution:
    def primeFactorization(self,n):
        if n==1:
            return 0
        i=2
        while n>1:
            if n%i==0:
                freq=0
                while n%i==0:
                    freq+=1
                    n//=i
                if freq>=1:
                    yield freq
            i+=1

    def totalWays(self,k,b):
        modulo=10**9 + 7
        ans=1
        for n in self.primeFactorization(b):
            ans=ans*math.comb(n+k-1,n)%modulo
        return ans    

    def waysToFillArray(self, queries: List[List[int]]) -> List[int]:
        return [self.totalWays(i,j) for i,j in queries]



from math import gcd
from collections import defaultdict
from typing import List

class Solution:
    def getCoprimes(self, nums: List[int], edges: List[List[int]]) -> List[int]:
        n = len(nums)
        
        # Build adjacency list
        graph = defaultdict(list)
        for u, v in edges:
            graph[u].append(v)
            graph[v].append(u)
        
        ans = [-1] * n
        
    
        last = {}
        
        def dfs(node, parent, depth):
            best_node = -1
            best_depth = -1
            
            # Check all previous values
            for val in last:
                if gcd(val, nums[node]) == 1:
                    prev_node, prev_depth = last[val]
                    if prev_depth > best_depth:
                        best_depth = prev_depth
                        best_node = prev_node
            
            ans[node] = best_node

            old = last.get(nums[node])
            last[nums[node]] = (node, depth)
            
            for nei in graph[node]:
                if nei != parent:
                    dfs(nei, node, depth + 1)
       
            if old:
                last[nums[node]] = old
            else:
                del last[nums[node]]
        
        dfs(0, -1, 0)
        return ans

class Solution:
    def maxScore(self, nums: List[int]) -> int:
        
        
        n=len(nums)
        gc=[[] for i in range(n)]
        for i in range(n):
            for j in range(n):
                gc[i].append(gcd(nums[i],nums[j]))

        dp={}
        def recur(mask,op):
            if mask==(1<<n)-1:
                return 0
            
            if (mask,op) in dp:
                return dp[(mask,op)]
            maxi=0
            for i in range(n):
                if mask&(1<<i)==0:
                    for j in range(n):
                        if mask&(1<<j)==0 and i!=j:
                            new=(mask|(1<<i))|(1<<j)
                            maxi=max(maxi,op*gc[i][j]+recur(new,op+1))
            dp[(mask,op)]=maxi                      
            return maxi
        return recur(0,1)
    
print(Solution().maxScore( [1,2,3,4,5,6]))    