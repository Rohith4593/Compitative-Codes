import math

class Solution:
    def smallestBalancedIndex(self, nums):
        total_log = sum(math.log(x) for x in nums)

        left_sum = 0
        right_log = total_log

        for i in range(len(nums)):
            right_log -= math.log(nums[i])
            if abs(left_sum - right_log) < 1e-9:
                return i
            left_sum += nums[i]

        return -1
    
print(Solution().smallestBalancedIndex([2,1,2]))    