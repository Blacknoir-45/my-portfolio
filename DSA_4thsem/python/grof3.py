a=int(input("Enter 1st number: "))
b=int(input("Enter 2nd number: "))
c=int(input("Enter 3rd number: "))
if(a>b and a>c):
    print(a," is greatest")
if(b>c and b>a):
    print(b," is greatest")
if(c>a and c>b):
    print(c," is greatest")