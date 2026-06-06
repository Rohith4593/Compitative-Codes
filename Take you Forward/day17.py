from typing import List
class Solution:
    def coinChange(self, coins: List[int], amount: int) -> int:
        
        n=len(coins)
        dp={}

        def recur(idx,target):
            if target==0:
                return 0
            if idx==0:
                if target==coins[0]:
                    return 1
                return float('inf')    
            if target<0:
                return float('inf')
            if (idx,target) in dp:
                return dp[(idx,target)]
            np=recur(idx-1,target)
            p=float('inf')
            if coins[idx]<=target:
                p=1+recur(idx,target-coins[idx])
            dp[(idx,target)] = min(np,p)   
            return min(np,p)

        ans=recur(n-1,amount)   
        if ans==float('inf'):
            return -1
        return ans  
    
print(Solution().coinChange([1,2,5],11))    