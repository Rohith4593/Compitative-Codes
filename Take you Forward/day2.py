
class Node:
    def __init__(self,a):
        self.data=a
        self.right=None
        self.left=None

class Solution:
    def floodFill(self, image, sr: int, sc: int, color: int) :
        
        li=[(sr,sc)]
        n=len(image)
        m=len(image[0])
        val=image[sr][sc]

        while li:
            temp=[]
            for i,j in li:
                for a,b in [(1,0),(0,1),(-1,0),(0,-1)]:
                    row=a+i
                    col=b+j
                    if 0<=row<n and 0<=col<m and color!=image[row][col] and  image[sr][sc]==image[row][col] and (sr,sc)!=(row,col):
                        image[row][col]=color
                        temp.append((row,col))
            li=temp[::]

        image[sr][sc]=color   
        print(image) 
        return image       
    

image = [[1,1,1],[1,1,0],[1,0,1]]
sr = 1
sc = 1
color = 2
Solution().floodFill(image,sr,sc,color)