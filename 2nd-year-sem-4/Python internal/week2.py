print("Enter 3 Numbers: ")
a=input()
b=input()
c=input()
min= a if a<b and a<c else b if b<c else c
max =a if a>b and a>c else b if b>c else c
print ("Max: ",max,"\nMin: ",min,"\n")

#book price
bp=24.95
discount=0.4
total=60
shipping=3+((total-1)*0.75)
result= (60*(bp*(1-discount)))+shipping
print("total Cost: ",result,"\n")

#sqrt
sq=int(input("Enter a number: "))
print("Square root of ",sq,"is: ",sq**(1/2))


#celsusis calculation to farenhit 
cel=37
far=(cel*9/5)+32
print(f"{cel} degree celsius is {far} degree farenhit\n")


#max od two numbers
print("Enter two numbers: ")
a,b=map(int,input().split(","))
max= a if a>b else b
print("The Max: ",max)