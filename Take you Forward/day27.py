
class Solution:
    def reverseWords(self, s: str) -> str:
        check=set()
        result=''
        vowel=set(['a','e','i','o','u'])
        ans=[]
        li=s.split()
        
        first=0
        for i in li[0]:
            if i in vowel:
               first+=1
        ans.append(li[0])
        
        for i in range(1,len(li)):
            c=0
            for w in li[i]:
               if w in vowel:
                   c+=1       
            print(c,first)       
            if c==first:
                ans.append(li[i][::-1])
            else:
                ans.append(li[i])
                
        return ' '.join(li)


class Solution:
    def __init__(self):
        self.s='Rohith'
    
ob=Solution()
print(ob.s)    