
# s=input()
# l=[i for i in s]
# ans=set()

# def recur(idx):
#     if idx>=len(s):
#         if l==l[::-1]:
#             ans.add(''.join(l))
#         return     

#     for i in range(idx,len(s)):
#         l[i],l[idx]=l[idx],l[i]
#         recur(idx+1)
#         l[i],l[idx]=l[idx],l[i]    


from collections import deque,defaultdict
class Solution:

    def ladderLength(self, beginWord: str, endWord: str, wordList: str) -> int:

        que=deque()
        que.append((beginWord,1))
        n=len(wordList)
        visited={i:False for i in wordList}
        visited[beginWord]=True
        ans=defaultdict(int)
        while que:

            st,count=que.popleft()
            ans[st]=count
            if st==endWord:
                mini=count
                break
            
            for i in range(n):
                for j in 'abcdefghijklmnopqrstuvwxyz':
                    word=st[:i]+j+st[i+1:]
                    if word in visited and not visited[word]:
                       visited[word]=True
                       que.append((word,count+1))
        
        li=[]
        def dfs(st,temp):
            if st==beginWord:
                li.append(temp[::-1])
                return
            count=ans[st]
            for i in range(n):
                for j in 'abcdefghijklmnopqrstuvwxyz':
                    word=st[:i]+j+st[i+1:]
                    if word in ans and ans[word]+1==count:
                        dfs(word,temp+[word])
        dfs(endWord,[endWord])
        return li                


class Solution:
    def numIslands(self, grid) -> int:
       
        n=len(grid)
        m=len(grid[0])

        def dfs(a,b):

            for i,j in [(0,1),(1,0),(-1,0),(0,-1)]:
                row=a+i
                col=b+j
                if 0<=row<n and 0<=col<m and grid[row][col]==1:
                    grid[row][col]=0
                    dfs(row,col)
        
        count=0
        for i in range(n):
            for j in range(m):
                if grid[i][j]==1:
                    count+=1
                    dfs(i,j)

        print(grid)            
        return count

grid = [
  ["1","1","1","1","0"],
  ["1","1","0","1","0"],
  ["1","1","0","0","0"],
  ["0","0","0","0","0"]
]
Solution().numIslands(grid)    