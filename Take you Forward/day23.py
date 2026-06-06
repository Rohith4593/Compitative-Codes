
class Trienode:
    def __init__(self):
        self.data=[None]*26
        self.flag=False      
        

class Trie:

    def __init__(self):
        self.root=Trienode()

    def insert(self, word: str) -> None:
        temp=self.root
        for c in word:
            idx=ord(c)-ord('a')
            if temp.data[idx]==None:
                temp.data[idx]=Trienode()
            
            temp=temp.data[idx]
        temp.flag=True

    def search(self, word: str) -> bool:
        temp=self.root
        for c in word:
            idx=ord(c)-ord('a')
            if temp.data[idx]==None:
                return False
            temp=temp.data[idx]
        return temp.flag

    def countWordsEqualTo(self,word):
        ans=0
        temp=self.root
        for c in word:
            idx=ord(c)-ord('a')
            ans=min(ans,temp.cnt[idx])
            temp=temp.data[idx]
        return ans        

    def startsWith(self, prefix: str) -> bool:            
        temp=self.root
        for c in prefix:
            idx=ord(c)-ord('a')
            if temp.data[idx]==None:
                return False
            temp=temp.data[idx]
        return True
    
#["Trie", "insert", "countWordsEqualTo", "insert", "countWordsStartingWith", "erase", "countWordsStartingWith"]      
#[ [], ["apple"], ["apple"], ["app"], ["app"], ["apple"], ["app"] ]  

class Solution:
    def longestValidWord(self, words):
        # code here 
        d={}
        words.sort()
        
        for i in words:
            if i[:-1] in d:
                d[i]=d[i[:-1]]+1
            else:
                d[i]=1
        
        maxi=0
        ans=''
        print(d)
        for i,j in sorted(d.items(),key=len)[::-1]:
            if j>maxi:
                maxi=j
                ans=i

        if j!=len(ans):
            return ''
        return ans



class TrieNode:
    def __init__(self):
        self.next=[None,None]
        self.ele=-1

class Solution:
    def __init__(self):
        self.root=TrieNode()

    def insert(self,word,num):
        temp=self.root
        for i in word:
            idx=0
            if i=='1':
                idx=1

            if temp.next[idx]==None:
                temp.next[idx]=TrieNode()
            temp=temp.next[idx]
        temp.ele=num

    def givemaxi(self,word):
        temp=self.root
        for i in word:
            idx=1
            if i=='1':
                idx=0
            if temp.next[idx]==None:
                if idx==0:
                    idx=1
                else:
                    idx=0

            temp=temp.next[idx]           
        return temp.ele
    
    def findMaximumXOR(self, nums) -> int:
        bi=[]
        for i in nums:
            bi.append(bin(i)[2:].rjust(32,'0')) 

        for i in range(len(nums)):
            self.insert(bi[i],nums[i])

        ans=0
        for i in range(len(nums)):
            ans=max(ans,nums[i]^self.givemaxi(bi[i]))
        return ans
from typing import List

class TrieNode:
    def __init__(self):
        self.next=[None,None]
        self.ele=-1
        
class Solution:
    def __init__(self):
        self.root=TrieNode()

    def insert(self,num):
        temp=self.root
        for i in range(31,-1,-1):
            idx=(num>>i)&1
            if temp.next[idx]==None:
                temp.next[idx]=TrieNode()
            temp=temp.next[idx]
        temp.ele=num

    def givemaxi(self,num):
        temp=self.root
        for i in range(31,-1,-1):
            idx=(num>>i)&1
            idx=1-idx
            if temp.next[idx]==None:
               idx=1-idx
            temp=temp.next[idx]           
        return temp.ele


    def maximizeXor(self, nums: List[int], queries: List[List[int]]) -> List[int]:
        n=len(queries)
        for i in range(n):
            queries[i].append(i)

        queries.sort(key=lambda x:x[1])
        nums.sort()
        ans=[0]*n
        print(queries)
        idx=0
        maxi=min(nums)

        for ele,gre,i in queries:
            cnt=0
            
            while idx<len(nums) and nums[idx]<=gre:
                cnt+=1
                self.insert(nums[idx])
                idx+=1
            if cnt==0:
                ans[i]=-1
            else:
                ans[i]=ele^self.givemaxi(ele)     
        return ans
      

st="rohith"

dp=[[-1]*26 for i in range(len(st))]
for i in range(len(st)):
    
    for j in range(i,len(st)):
        dp[i][ord(st[j])-ord('a')]=j
       

class solution:
    def find(self,exp):

        def recur(i,j):
            if i>=j:
                if exp=='t':
                    return True
                return False 
    
            for k in range(i+1,j,2):
                left=recur(i,k-1)
                right=recur(k+1)
                if k=='&':
                    return left and right
                elif k=='|':
                    return left or right
                elif k=='^':
                    return left!=right
                
