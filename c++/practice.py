# Import necessary modules
import sys

# Function to check if the cost of the ith packet is less than or equal to x for that day
# If true, it means we can buy it
def pf(val, ind, x, mid):
	return val + ((ind + 1) * (mid - 1)) <= x

# Function to perform binary search to find the maximum number of days we can buy the packet
def bin_search(val, ind, x):
	low, high = 1, 1000000005
	ans = 0

	while low <= high:
		mid = (low + high) // 2

		# Check if we can buy the packet on the mid-th day
		if pf(val, ind, x, mid):
			ans = mid
			low = mid + 1
		else:
			high = mid - 1

	return ans

# Read input
t = 1

for _ in range(t):
	n, x = [3,7]

	# Read the initial costs of the packets
	cost = [1,2,2]

	# Sort the costs to buy cheaper packets first
	cost.sort()

	# Create a prefix sum array to store cumulative costs
	presum = [0] * n
	presum[0] = cost[0]
	for i in range(1, n):
		presum[i] = presum[i - 1] + cost[i]

	ans = 0
	for i in range(n):
		# Calculate the total number of days we can buy packets
        
		a= bin_search(presum[i], i, x)
		print(presum[i])
		ans+=a

	print(ans)

# Total Time Complexity (TC): O(N * 32 + N log N)
# Total Space Complexity (SC): O(N)
