import heapq
class Solution:
    def kSmallestPair(self, arr1, arr2, k):
        # code here
        
        heap=[]
        ans=[]
        n=len(arr1)
        m=len(arr2)
        
        i=j=0
        heapq.heappush(heap,(arr1[i]+arr2[j],[arr1[i],arr2[j]],i,j))
        visited=set((0,0))
        
        while k>0:
            mini,pair,i,j=heapq.heappop(heap)
            ans.append(pair)
            if i+1<n and (i+1,j) not in visited:
                heapq.heappush(heap,(arr1[i+1]+arr2[j],[arr1[i+1],arr2[j]],i+1,j))
                visited.add((i+1,j))
            if j+1<m and (i,j+1) not in visited:
                heapq.heappush(heap,(arr1[i]+arr2[j+1],[arr1[i],arr2[j+1]],i,j+1))
                visited.add((i,j+1))
            k-=1    
        return ans 

arr1 = [1, 7, 11]
arr2 = [2, 4, 6]
k = 3
print(Solution().kSmallestPair(arr1,arr2,k))        