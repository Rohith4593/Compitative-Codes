from typing import List
from math import gcd
from math import lcm
class Solution:
    def replaceNonCoprimes(self, nums: List[int]) -> List[int]:
        l=[]

        i=0
        n=len(nums)
        while i<n:
            ele=nums[i]
            i+=1
            while i<n and gcd(ele,nums[i])>1:
                ele=lcm(ele,nums[i])
                i+=1
            

            while l and gcd(ele,l[-1])>1:
                ele=lcm(ele,l[-1])
                l.pop()
             
            l.append(ele)   
        return l

print(Solution().replaceNonCoprimes([6,4,3,2,7,6,2]))              

class Solution(object):
    def idealArrays(self, n, maxi):
        MOD = 10**9 + 7
        m = min(n, 14)

        # -------------------------------
        # 1️⃣ Memoization for multiplicative chains
        # ways(x, k) = number of sequences of length k ending at x
        # -------------------------------
        from functools import lru_cache

        @lru_cache(None)
        def ways(x, k):
            if k == 1:
                return 1   # base: single element array
            res = 0
            d = 2
            while d * d <= x:
                if x % d == 0:
                    res += ways(x // d, k - 1)
                    if d != x // d:
                        res += ways(d, k - 1)
                d += 1
            if x > 1:
                res += ways(1, k - 1)
            return res % MOD

        # -------------------------------
        # 2️⃣ Precompute factorials & inverse factorials
        # For combinations C(n-1, k-1)
        # -------------------------------
        fact = [1] * n
        for i in range(1, n):
            fact[i] = fact[i-1] * i % MOD

        invfact = [1] * n
        invfact[n-1] = pow(fact[n-1], MOD-2, MOD)
        for i in range(n-1, 0, -1):
            invfact[i-1] = invfact[i] * i % MOD

        def comb(a, b):
            if b < 0 or b > a:
                return 0
            return fact[a] * invfact[b] % MOD * invfact[a-b] % MOD

        # -------------------------------
        # 3️⃣ Final accumulation
        # -------------------------------
        ans = 0
        for x in range(1, maxi + 1):
            for k in range(1, m + 1):
                ans = (ans + ways(x, k) * comb(n-1, k-1)) % MOD

        return ans
