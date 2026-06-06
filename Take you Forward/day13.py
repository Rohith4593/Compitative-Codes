class Solution:
    def isInterleave(self, s1, s2, s3):
        # code here
        
        n=len(s1)
        m=len(s2)
        o=len(s3)
        
        check=list(s3)
        def recur(idx1,i):
            
            if idx1==n:
                return s2==''.join(check)
    
            if idx1>n or i>=o:
                return False
    
            ans=False
            if s1[idx1]==s3[i]:
                check[i]=''
                ans=recur(idx1+1,i+1) 
                check[i]=s3[i] 
            return ans or recur(idx1,i+1)
        return recur(0,0)
       
        

s1='DNYGLQH'
s2='NJOHGAP'
s3='DNYGLQNJOHGAPH'

print(Solution().isInterleave(s1,s2,s3))