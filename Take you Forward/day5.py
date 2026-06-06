class Node:

    def __init__(self, val):
        self.data = val
        self.left = None
        self.right = None

root=Node(4)
root.left=Node(3)
root.right=Node(6)
root.left.left=Node(2)
root.left.right=Node(3)

class Solution:
    def findlen(self,root):
        if not root:
            return 0
        le=self.findlen(root.left)
        re=self.findlen(root.right)
        return le+re+1
        
    def findmed(self,root,n,l1):
        if not root:
            return 
        if n[0]==1:
            l1[0]= root.data
            return 
        n[0]-=1
        self.findmed(root.left,n,l1)
        self.findmed(root.right,n,l1)
        
    def findMedian(self, root):
        # code here
        n=self.findlen(root)
        print(n)
        if n%2==1:
            l1=[0]
            self.findmed(root,[n//2],l1)
            return l1[0]
        else:
            l1=[0]
            self.findmed(root,[(n+1)//2],l1)
            return l1[0]
        
# Khan's algorithm 
# 
          

g=[[1,2],[2,3],[5],[0],[5],[],[]]
print(Solution().eventualSafeNodes(g))