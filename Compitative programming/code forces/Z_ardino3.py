import random
import time
n=int(input())
while n:
    n-=1
    temp=random.randint(25,35)
    humidity=random.randint(40,70)
    print("Temperature: ",temp,"deg c")
    print("Humitidy :",humidity,"%")
    time.sleep(1)