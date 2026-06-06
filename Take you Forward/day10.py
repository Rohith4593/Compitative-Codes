# Ruppes
# n=int(input())
# choco=n//3
# wrappers=choco

# while wrappers>=3:
#     new_choco=wrappers//3
#     choco+=new_choco
#     wrappers=new_choco+(wrappers%3)


# def check(a,b):
#     if a%2==0 and b%2==1:
#         return True
#     if a%2==1 and b%2==0:
#         return True
#     return False

# t=int(input())    
# for _ in range(t):
#     l=int(input())
#     arr=list(map(int,input().split()))
#     n=len(arr)
#     for i in range(n-1):
#         for j in range(i+1,n):
#             if arr[i]>arr[j] and check(arr[i],arr[j]):
#                 arr[i],arr[j]=arr[j],arr[i]
#     print(*arr)            


# t=int(input())
# for _ in range(t):
#     n=int(input())
#     a,b=input().split()
#     arr=[0]*26
#     for i in a:
#         arr[ord(i)-ord('a')]+=1    
#     for i in b:
#         arr[ord(i)-ord('a')]-=1
#     flag=True    
#     for i in range(26):
#         if arr[i]!=0:
#             flag=False
#             break
#     if flag:
#         print("YES")
#     else: 
#         print("NO")        
    
# class Solution:
#     def diameter(self, V, edges):
#         # Code here
        
#         adj=[[] for i in range(V)]
#         for i,j in edges:
#             adj[i].append(j)
#             adj[j].append(i)
#         print(adj)    
#         visited=[False]*V    
#         def dfs(node):
#             visited[node]=True
#             s=1
#             for v in adj[node]:
#                 if not visited[v]:
#                     s=max(s,dfs(v))+1
#                 else:
#                     return 1
#             return s
            
#         return dfs(4)    

# V = 6
# E = 5
# edges = [[0, 1], [0, 4], [1, 3], [1, 2], [2, 5]]
# print(Solution().diameter(V,edges))
import math
class Solution:
    def minimumTime(self, d, r) -> int:
        # Define the binary search range for the total time T.
        # low: Minimum possible time (no recharges)
        # high: A sufficiently large upper bound
        low = d[0] + d[1]
        high = 2 * (low) * 2 
        ans = high

        # Pre-calculate the LCM of the recharge intervals.
        # lcm(a, b) = (a * b) / gcd(a, b)
        lcm = (r[0] * r[1]) // math.gcd(r[0], r[1])

        def can_complete(time):
    
            slots1 = time - (time // r[0])
            slots2 = time - (time // r[1])
            total_slots = time - (time // lcm)
            
            return (slots1 >= d[0]) and (slots2 >= d[1]) and (total_slots >= d[0] + d[1])

        while low <= high:
            mid = (low + high) // 2
            if can_complete(mid):
                ans = mid   
                high = mid - 1
            else:
                low = mid + 1 
        
        return ans



class Solution: 
    
    def backtrack(self,row,col,n,m,mat):
        if row<0 or col<0:
            return float('-inf')
        if mat[row][col]==-1:
            return float('-inf')
        if row==0 and col==0:
            return mat[0][0]
            
        val=mat[row][col]        
        #mat[row][col]=0        
        s=max(val+self.backtrack(row-1,col,n,m,mat),val+self.backtrack(row,col-1,n,m,mat))
        #mat[row][col]=val
        return s
        
    def recursion(self,row,col,n,m,mat):
        if row>=n or col>=m:
            return float('-inf')
        if row==n-1 and col==n-1:
            return self.backtrack(row,col,n,m,mat)
            
        val=mat[row][col]        
        mat[row][col]=0        
        s=max(val+self.recursion(row+1,col,n,m,mat),val+self.recursion(row,col+1,n,m,mat))
        mat[row][col]=val
        return s
        
    def chocolatePickup(self, mat): 
        # code here
        ans = self.recursion(0,0,len(mat),len(mat[0]),mat)
        if ans==float('-inf'):
            return 0
        return ans  
      
class Solution:
    def wifiRange(self, N, S, X): 
        #code here
        l=list(S)
        for i in range(N):
            if S[i]=='1':
                for j in range(i,i+X+1):
                    if j<N:
                        l[j]='1'
                for j in range(i,max(-1,i-X-1),-1):
                    if j>=0:
                        l[j]='1'  

              
        for i in l:
            if i=='0':
                return 0
        return 1              

class Solution:
    def maxProfit(self, arr):
        # code here
        
        arr=arr[::-1]
        dp={}
        def recur(idx,buy):
            if idx<0:
                return 0
                
            if (idx,buy) in dp:
                return dp[(idx,buy)]
                
            skip=recur(idx-1,buy)    
            if buy:
                take = -arr[idx]+recur(idx-1,0)
            else:
                take = arr[idx]+recur(idx-2,1)
                
            dp[(idx,buy)] =max(buy,take)
        
        n=len(arr)-1        
        return recur(n,1)

arr = [0, 2, 1, 2, 3]    
print(Solution().maxProfit(arr))    