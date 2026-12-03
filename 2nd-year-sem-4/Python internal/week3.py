import math
import sys
r=float(input("Enter Radius of circle: "))
area=math.pi*(r**2)
print("The area: ",area)


#read employee daata
name=input("Enter Name of employee:  ")
id=input("Enter id of employee:  ")
dep=input("Enter dep of employee:  ")
s=input("Enter salary of employee:  ")
print("-------Employee Details-------")
print("name: ",name)
print("Id: ",id)
print("dept: ",dep)
print("salary: ",s)


a,b,c=map(float,input("Enter 3 nfloating point numbers: ").split(","))
total=a+b+c
print("Total sum: ",total)

print("Command Line Arguments:  ")
for i in range(len(sys.argv)):
    print(f"argument {i}: {sys.argv[i]}")