class solution:
    def __init__(self,amount):
        self.amount=amount   

    def __add__(self,other):
        return solution(self.amount + other.amount)
    
     

o1=solution(3)
o2=solution(5)
o3=solution(6)
print(o1+o2+o3)           