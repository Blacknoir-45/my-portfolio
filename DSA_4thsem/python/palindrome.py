N=int(input("Enter the number "))
original=N
rev=0
while (N>0):
    rem=N%10
    rev=(rev*10)+rem
    N=N//10

if(original==rev):
    print("no is Palindrome")

else:
    print("Not a palindrome")
