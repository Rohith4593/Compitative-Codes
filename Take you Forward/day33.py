from math import gcd
from typing import List
class Solution:
    def getCoprimes(self, nums: List[int], edges: List[List[int]]) -> List[int]:

        n=len(nums)
        # adjencency list
        adj=[[] for i in range(n)]
        for i,j in edges:
            adj[i].append(j)
            adj[j].append(i)

        last={}
        ans=[-1]*nums

        def dfs(node,parent,dp):

            bestdp=-1
            bestidx=-1
            # Extracting ancesters
            for ans in last:
                idx,depth=last[ans]
                if bestdp<depth and gcd(node,ans)==1:
                    bestdp=depth
                    bestidx=idx

           
            ans[node]=bestidx
            old=last.get(nums[node])
            last[nums[node]]=(bestdp,bestidx)        

            # Traversel
            for nei in adj[node]:
                if nei!=parent:
                    dfs(nei,node,dp+1)

            if old:
                last[nums[node]]=old
            else:
                del last[nums[node]]
        return   dfs(0,-1,0)      


from collections import deque
class Solution:
    def maximumScore(self, nums: List[int]) -> int:

        n=len(nums)
        maxi=float("-inf")
        s=0

        stack=deque()
        for i in range(len(nums)):
            while stack and stack[-1]>=nums[i]:
                stack.pop()
            stack.append(i)

        print(stack)    
        for i in range(n):

            if stack and stack[-1]==i:
                stack.popleft()
                
            s+=nums[i]
    
            val=0
            if stack:
               val=nums[stack[0]] 
            else:
                break
            maxi=max(maxi,s-val)
        return maxi
    
class Solution:
    def minAllOneMultiple(self, k: int) -> int:

        if k%2==0:
            return -1

        n=1
        tens=10
        c=1
        
        while True:
            if n%k==0:
                return c
            n=(tens+n)
            tens*=10
            print(n)
            c+=1 
            if c>k:
                break


class Solution:
    def maxNiceDivisors(self, primeFactors: int) -> int:
        
        dp={}
        def recur(mul):
            if mul==0:
                return 1
            if mul in dp:
                return dp[mul]
            maxi=float("-inf")
            for i in range(1,mul+1):
                maxi=max(maxi,i*recur(mul-i))
            dp[mul]=maxi    
            return maxi
        return recur(primeFactors)


def fun(s):

    prev=False
    curr=False
    for i in range(3,len(s)):
        st=s[i-3:i+1]
        if st=='2026':
            return 0
        if st=='2025':
            prev=True
    if prev:
        return 1
    return 0

t=int(input())
for i in range(t):
    n=int(input())
    st=input()
    print(fun(st))     

