class Solution:
    def findNextJob(self, jobs, i):
        # Brute force search for the next non-conflicting job
        n = len(jobs)
        for j in range(i + 1, n):
            if jobs[j][0] >= jobs[i][1]:
                return j
        return n  # no next job found

    def recursion(self, jobs, i, dp):
        n = len(jobs)
        if i == n:
            return 0

        # if already computed
        if dp[i] != -1:
            return dp[i]

        # find next job whose start time >= current job's end time
        next_job = self.findNextJob(jobs, i)

        # Option 1: take this job
        take = jobs[i][2] + self.recursion(jobs, next_job, dp)

        # Option 2: skip this job
        not_take = self.recursion(jobs, i + 1, dp)

        # store and return the best
        dp[i] = max(take, not_take)
        return dp[i]

    def maxProfit(self, jobs):
        n = len(jobs)
        jobs.sort()
        dp = [-1 for _ in range(n)]

        return self.recursion(jobs, 0, dp)

jobs =  [[1, 2, 50], 
                 [3, 5, 20],
                 [6, 19, 100],
                 [2, 100, 200]] 

print(Solution().maxProfit(jobs))
