
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def recoverFromPreorder(self, traversal: str):

        def recur(st,en,le):
            if st>=en:
                if traversal[st]!='-':
                    return TreeNode(traversal[st])
                return None

            root=TreeNode(traversal[st])
            st+=1
            i=st
            
            split=[]
            while i<=en:
                c=0
                while i<=en and traversal[i]=='-':
                    i+=1
                    c+=1
                if c==le:
                    split.append(i)
                i+=1

            if len(split)==1:
                root.left=recur(split[0],en,le+1)
            elif len(split)==2:
                root.left=recur(split[0],split[1]-le-1,le+1)
                root.right=recur(split[1],en,le+1)        
            return root
            
        return recur(0,len(traversal),1)  

class Solution:
    def matrixChainOrder(self, arr):
        n = len(arr)
        dp = [[0]*n for _ in range(n)]
        split = [[0]*n for _ in range(n)]

        for i in range(1, n):
            dp[i][i] = 0  

    
        for L in range(2, n):
            for i in range(1, n-L+1):
                j = i + L - 1
                dp[i][j] = float("inf")

                for k in range(i, j):
                    cost = dp[i][k] + dp[k+1][j] + arr[i-1]*arr[k]*arr[j]
                    if cost < dp[i][j]:
                        dp[i][j] = cost
                        split[i][j] = k
            
        
        def recur(i,j):
            if i>=j:
                return chr(ord('A')+i-1)
            k=split[i][j]
            return '(' +recur(i,k) +recur(k+1,j)+")"
        return recur(1,n-1) 
    
print(Solution().matrixChainOrder([40, 20, 30, 10, 30]))  # ((A(BC))D)  