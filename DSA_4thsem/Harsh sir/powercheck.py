import math
a,b,c,d=map(int ,input().split())

x1=math.log(a)
x2=math.log(c)

r1=b*x1
r2=d*x2
if r1>r2:
    print("YES")
else:
    print("NO")