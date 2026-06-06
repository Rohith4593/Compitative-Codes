from typing import List
from math import gcd

class Solution:
    def ultimateParent(self,ele):
        if ele==self.parent[ele]:
            return ele
        self.parent[ele]=self.ultimateParent(self.parent[ele])
        return self.parent[ele]

    def union(self,ele1,ele2):
        up1=self.ultimateParent(ele1)
        up2=self.ultimateParent(ele2)
        if up1==up2:
            return True
        if self.size[up1]>self.size[up2]:
            self.size[up1]+=self.size[up2]
            self.parent[up2]=self.parent[up1]
        else:
            self.size[up2]+=self.size[up1]
            self.parent[up1]=self.parent[up2]
        return False


    def canTraverseAllPairs(self, nums: List[int]) -> bool:
        n=len(nums)
        self.size=[1]*n
        self.parent=[i for i in range(n)]

        for i in range(n):
            for j in range(i+1,n):
                if gcd(nums[i],nums[j])>1:
                    self.union(i,j)

        print(self.parent)
        for i in range(n):
            for j in range(i+1,n):
                if self.ultimateParent(i) != self.ultimateParent(j):
                    print(self.parent)
                    return False
        return True
    

