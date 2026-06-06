class Solution:
    def matrixChainOrder(self, arr):
        # code here

        n=len(arr)
        cuts=[-1]*n
        def recur(i,j):
            if i>=j:
                return 0
            
            maxi=float('-inf')
            max_st=(-1,-1)
            for k in range(i,j):
                op=arr[i-1]*arr[k]*arr[j]
                left=recur(i,k)
                right=recur(k+1,j)
                val=op+left+right
                if val>maxi:
                    maxi=val
                    cuts[k]= j
                    cuts[j]= k

            if maxi==float('inf'):
                return maxi
                  
            return maxi
        recur(1,len(arr)-1)
        print(cuts)

Solution().matrixChainOrder([40, 20, 30, 10, 30])

