class Solution:
    def minCost(self, s, t, transform, cost):
        mat=[[float('inf')]*26 for _ in range(26)]
        for i in range(len(cost)):
            mat[ord(transform[i][0])-ord('a')][ord(transform[i][1])-ord('a')]=cost[i]

        l=len(s)
        for k in range(26):
            for i in range(26):
                for j in range(26):
                    mat[i][j]=min(mat[i][j],mat[i][k]+mat[k][j])

        ans=0
        for i in range(l):
            if s[i]!=t[i]:
                ans+=mat[ord(s[i])-ord('a')][ord(t[i])-ord('a')]
        if ans==float('inf'):
            return -1
        return ans
    
s = "az"
t = "dc"
transform= [['a', 'b'], ['b', 'c'], ['c', 'd'], ['a', 'd'], ['z', 'c']]
cost= [5, 3, 2, 50, 10]
print(Solution().minCost(s,t,transform,cost))