def findLCS(n: int, m: int, text1: str, text2: str) -> str:
        n=len(text1)
        m=len(text2)

        dp=[[0]*(m+1) for i in range(n+1)]

        for idx1 in range(1,n+1):
          for idx2 in range(1,m+1): 

            if text1[idx1-1]==text2[idx2-1]:
                dp[idx1][idx2]=1+dp[idx1-1][idx2-1]
            else:
                dp[idx1][idx2]=max(dp[idx1-1][idx2],dp[idx1][idx2-1])    
        
        print(dp)
        i,j=n,m
        ans=''
        while i>0 and j>0:
            if text1[i-1]==text2[j-1]:
                ans+=text1[i-1]
                i-=1
                j-=1
            elif dp[i-1][j]>dp[i][j-1]:
                i-=1
            else:
                j-=1
         
        return ans

class Solution:
    def shortestCommonSupersequence(self, s1: str, s2: str) -> str:
        
        n=len(s1)
        m=len(s2)
        dp=[[0]*(m+1) for _ in range(n+1)]
       
        for i in range(1,m+1):
            dp[0][i]=i
        for i in range(1,n+1):
            dp[i][0]=i    
            
        for idx1 in range(1,n+1):
          for idx2 in range(1,m+1):
              
            if s1[idx1-1]==s2[idx2-1]:
                dp[idx1][idx2]= 1+dp[idx1-1][idx2-1]
            else:
                dp[idx1][idx2]=1+min(dp[idx1][idx2-1],dp[idx1-1][idx2])
        print(dp)        
        i,j=n,m
        ans=''
        while i>0 and j>0:
            if s1[i-1]==s2[j-1]:
                ans+=s1[i-1]
                i-=1
                j-=1
            elif dp[i][j-1]==dp[i-1][j]:
                ans+=s1[i-1]
                ans+=s2[j-1]
                i-=1
                j-=1
            elif dp[i][j-1]<dp[i-1][j]:  
                ans+=s2[j-1]  
                j-=1
            else:
                ans+=s1[i-1] 
                i-=1
                
        return ans
                
nums = [3,1,3,2,0]
maxi=0
l=[]
for i in nums:
    if i%2==0:
        l.append(1)
    else:
        l.append(-1)

def check(arr,end):
    for st in arr:
        print(st,end)
    return 0    
d={0:[0]}
s=0
for i in range(len(nums)):
    s^=nums[i]
    print
    if s in d:
        print(d[s],i)
        maxi=max(maxi,check(d[s],i))
    else:
        d[s]=[]
    d[s].append(i)    

print(maxi)            