class Solution:
    
    def ultimateparent(self,par):
        if par==self.parent[par]:
            return par
        self.parent[par]=self.ultimateparent(self.parent[par])
        return self.parent[par]
    
    def union(self,a1,a2):
        up1=self.ultimateparent(a1)
        up2=self.ultimateparent(a2)
        if up1==up2:
            return 
        if self.size[up1]>self.size[up2]:
            self.parent[up2]=self.parent[up1]
            self.size[up1]+=self.size[up2]
        else:    
            self.parent[up1]=self.parent[up2]
            self.size[up2]+=self.size[up1]
         
    def mst(self,edges,V,forbitten):
        self.parent=[i for i in range(V)]
        self.size=[1 for i in range(V)]
        ms=[]
        ans=0
        for u,v,w in edges:
            if (u,v) == forbitten:
                continue
            if self.ultimateparent(u)!=self.ultimateparent(v):
                self.union(u,v)
                ms.append((u,v))
                ans+=w
        return ms,ans        
        
            
    def secondMST(self, V, edges):
        # code here
        edges.sort(key=lambda x:x[2])
        mst1,mincost=self.mst(edges,V,set())
        #print(mst1,mincost)
        ans=float('inf')
        for e in mst1:
            m,c=self.mst(edges,V,e)
            if len(m) != V-1:
                continue
            ans=min(ans,c)
        return ans


class Solution:
    def lengthOfLIS(self, nums) -> int:

        n=len(nums)
        dp=[1 for i in range(n)]
        back=[i for i in range(n)]

        for i in range(1,n):
            for prev in range(i):
                if nums[prev]<nums[i]:
                    if dp[i]<dp[prev]+1:
                        dp[i]=dp[prev]+1
                        back[i]=prev
        return dp
    
   
    def longestBitonicSequence(self, n , nums ) -> int:

        for i in range(len(nums)):
            if nums[0]==nums[i]:
                if i==n-1:
                    return 0
                continue
            break

        dp1=self.lengthOfLIS(nums)
        dp2=self.lengthOfLIS(nums[::-1])
        
        maxi1=0
        ans=0
        for i in range(n):
            maxi1=max(maxi1,dp1[i])
            maxi2=0
            for j in range(n-i-1):            
                maxi2=max(maxi2,dp2[j])
            ans=max(ans,maxi1+maxi2)  
        return ans     
     
print(Solution().longestBitonicSequence(5, [1, 2, 5, 3, 2]))

# class Solution:
#     def lengthOfLIS(self, nums) -> int:
        
#         def findidx(dp,ele):
#             l=0
#             h=len(dp)-1
#             ans=0

        # maxi=0
        # maxi_idx=0
        # for i in range(n):
        #     if maxi<dp[i]:
        #         maxi=dp[i]
        #         maxi_idx=i

        # ans=[]
        # while maxi_idx!=back[maxi_idx]:
        #     ans.append(nums[maxi_idx])
        #     maxi_idx=back[maxi_idx] 
        # ans.append(nums[maxi_idx])    
        # return ans[::-1]

#             while l<=h:
#                 mid=(l+h)//2
#                 if dp[mid]>=ele:
#                     h=mid-1
#                     ans=mid
#                 else:
#                     l=mid+1
                    
#             return ans
                    
#         dp=[nums[0]]
#         n=len(nums)
#         for i in range(1,n):
#             if dp[-1]<nums[i]:
#                 dp.append(nums[i])
#             else:
#                 idx=findidx(dp,nums[i])
#                 dp[idx]=nums[i]    
#         return len(dp)

class Solution:
    def findNumberOfLIS(self, nums) -> int:

        n=len(nums)
        dp=[1 for i in range(len(nums))]
        back=dp[::]

        for i in range(1,n):
            for j in range(i):
                if nums[j]<nums[i] :
                    if dp[i]<dp[j]+1:
                        dp[i]=dp[j]+1
                        back[i]=back[j]
                    elif  dp[i]==dp[j]+1:
                        back[i]+=back[j]

        print(dp)
        print(back)
        max_l=max(dp)
        ans=0
        for i in range(n):
            if dp[i]==max_l:
                ans+=back[i]

        return ans
print(Solution().findNumberOfLIS([1,2,4,3,5,4,7,2]))    