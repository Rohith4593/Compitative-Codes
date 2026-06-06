from typing import List
class Solution:
    def numberOfGoodSubsets(self, nums: List[int]) -> int:

        count=[0]*31
        for i in nums:
            count[i]+=1

        prime=[2,3,5,7,11,13,17,19,23,29]
        bad={4,8,12,16,18,20,21,24,25,27,28}

        bits=[]
        for num in range(31):
            bit=0
            for i in range(10):
                if num%prime[i]==0:
                    bit=bit|(1<<i)
            bits.append(bit)   

        dp={}

        Modulo=10**9 + 7
        def dpRecur(mask,num):
            if num==1:
                return 1

            if (mask,num) in dp:
                return dp[(mask,num)]
            ans=dpRecur(mask,num-1)
            if num not in bad:
                if mask&bits[num]==0:
                    ans+=(dpRecur(mask^bits[num],num-1)*count[num])%Modulo
            dp[(mask,num)]=ans        
            return ans
        
        ans=dpRecur(0,30)-1
        for i in range(count[1]):
            ans=ans*2
        return ans    

print(Solution().numberOfGoodSubsets([1,2,3,4]))                



        
        
