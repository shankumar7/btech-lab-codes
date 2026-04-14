n=int(input("Enter any digit: "))
print("Entered digit is: ",end=" ")
if n==0:
    print("Zero")
elif n==1:
    print("one")
else:
    print("Invalid input ")

n=int(input("Enter any number: "))
temp=n
sum=0
digits=len(str(n))
while temp>0:
    digit=temp%10
    sum=(sum)+(digit**digits)
    temp=temp // 10

if(sum==n):
    print("Armstrong number!")
    
    
n=int(input("Enter no.of rows: "))
for i in range(1,n+1):
    print(" " * (n- i) + "*" * (2 * i - 1))
    
num=int(input("Enter any number: "))
for i in range(1,11):
    print(num,'x',i,'=',num*i)