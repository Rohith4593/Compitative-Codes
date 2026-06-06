
class Solution:
    def subsequencesum(self,nums,target):

        n=len(nums)
        mid=(n+1)//2

        left=[]
        right=[]
        for i in range(2**mid):
            idx=0
            mask=i
            s1=0
            s2=0
            while mask>0:
                if mask&1:
                    s1+=nums[idx]
                    if mid+idx<n:
                        s2+=nums[mid+idx]
                idx+=1
                mask>>=1
            left.append(s1)
            right.append(s2)
        right.sort()

        def binarysearch(ele):
            low=0
            high=len(right)-1
            idx=-1
            while low<=high:
                mid=(low+high)//2
                if right[mid]<=ele:
                    idx=mid
                    low=mid+1
                else:
                    high=mid-1

            return right[idx]
         
        closest=float('inf')            
        for i in left:
            ele=binarysearch(target-i)

            if abs(target-(ele+i))<closest:
                closest=abs(target-(ele+i))
        return closest        

class Solution:
    def isSubsetSum (self, arr):
        # code here 
        n=len(arr)
        su=sum(arr)
        dp=[[False] * (su+1) for i in range(n)]
        for i in range(n):
            dp[i][0]=True
        dp[0][arr[0]]=True
        for idx in range(1,n):
          for s in range(1,su+1):   
            not_take=dp[idx-1][s]
            take=False
            if arr[idx]<=s:
                take=dp[idx-1][s-arr[idx]]
            dp[idx][s]=(not_take or take)    

        mini=float('inf')   
        print(dp[-1]) 
        for i in range(su+1):
            if dp[-1][i]:
                mini=min(mini,abs((su-i)-i))
        return mini

import bisect
class Solution:
    def minimumDifference(self, nums) -> int:

        n=len(nums)
        mid=n//2
        total=sum(nums)
        target=total//2
        left=[[] for _ in range(mid+1)]
        right=[[] for _ in range(mid+1)]
        print(left,right)
        for i in range(2**mid):
            idx=0       
            mask=i
            s1=s2=0
            c=0
            while mask:
                if mask&1:
                    s1+=nums[idx]         
                    s2+=nums[mid+idx]
                    c+=1
                idx+=1
                mask>>=1
            left[c].append(s1)
            right[c].append(s2)
        
        mini=float("inf")
        for i in range(mid+1):
            rig=sorted(right[mid-i])
            for j in left[i]:
                ele=bisect.bisect_left(rig,target-j)
                for q in [ele-1,ele]:
                    if 0<=q<len(rig):
                        mini=min(mini,abs(total-2*(j+rig[q])))
        return mini        

print(Solution().minimumDifference([2,-1,0,4,-2,-9]))            