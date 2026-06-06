class Solution:
    def minCutCost(self, n, cuts):
        # code here

        se=set(cuts)
        dp=[[0 for i in range(n+1)] for _ in range(n+1)]
        
        for i in range(n+1):
            for j in range(i,n+1):
                mini=float('inf')
                flag=False
                for mid in range(i+1,j):
                    if mid in se:
                        flag=True
                        s=(j-i)
                        left=dp[i][mid]
                        right=dp[mid][j]
                        mini=min(mini,s+left+right)
            
            if flag:
                dp[i][j]=mini
        
        print(dp)
    
print(Solution().minCutCost(8,[1,6,3,5]))    

